import re,collections,os,sys
MAXW=36
lit=re.compile(r'"((?:[^"\\]|\\.)*)"')
tok=re.compile(r'\{[^}]*\}')
esc=re.compile(r'\\[^nlp"]')
if not os.path.exists('terjemah.txt'):
    sys.exit('terjemah.txt tidak ada. Buat dulu, isi: nomor|terjemahan')
asli={}
urut=collections.Counter()
for l in open('teks.tsv',encoding='utf-8'):
    i,p,no,t=l.rstrip('\n').split('\t',3)
    k=urut[(p,no)]
    urut[(p,no)]+=1
    asli[int(i)]=(p,int(no),k,t)
baru={}
for l in open('terjemah.txt',encoding='utf-8'):
    l=l.rstrip('\n')
    if '|' not in l: continue
    i,t=l.split('|',1)
    if not i.strip().isdigit(): continue
    baru[int(i)]=t
galat=[];info=[]
for i,t in baru.items():
    if i not in asli:
        galat.append('%d: nomor tidak dikenal'%i); continue
    p,no,k,a=asli[i]
    if sorted(tok.findall(a))!=sorted(tok.findall(t)): galat.append('%d: kode {..} berubah'%i)
    if esc.findall(a)!=esc.findall(t): galat.append('%d: escape khusus berubah'%i)
    if a.endswith('$')!=t.endswith('$'): galat.append('%d: tanda $ di ujung'%i)
    if re.search(r'(?<!\\)"',t): galat.append('%d: tanda kutip harus ditulis \\"'%i)
    if p.startswith('data/'):
        for b in re.split(r'\\[nlp]',t.rstrip('$')):
            if len(tok.sub('X'*7,b))>MAXW:
                info.append('%d: %s'%(i,b)); break
if galat:
    open('galat.txt','w').write('\n'.join(galat))
    print(len(galat),'masalah, tidak ada yang dipasang (lengkapnya di galat.txt):')
    print('\n'.join(galat[:20]))
    raise SystemExit
if len(sys.argv)>1:
    print('cek lolos untuk',len(baru),'baris. Belum ada yang dipasang.')
    print(len(info),'baris mungkin terlalu lebar')
    raise SystemExit
per=collections.defaultdict(dict)
for i,t in baru.items():
    p,no,k,_=asli[i]
    per[p].setdefault(no,{})[k]=t
for p,d in per.items():
    L=list(open(p,encoding='utf-8',errors='surrogateescape'))
    for no,m in d.items():
        n=[-1]
        def ganti(x,m=m,n=n):
            n[0]+=1
            return '"'+m[n[0]]+'"' if n[0] in m else x.group(0)
        L[no-1]=lit.sub(ganti,L[no-1])
    open(p,'w',encoding='utf-8',errors='surrogateescape').write(''.join(L))
print('terpasang',len(baru),'string di',len(per),'file')
for s in info[:15]: print('KEPANJANGAN',s)
print(len(info),'baris mungkin terlalu lebar')
