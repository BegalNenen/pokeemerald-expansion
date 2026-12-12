import re,collections
lit=re.compile(r'"((?:[^"\\]|\\.)*)"')
asli=collections.defaultdict(list)
for l in open('teks.tsv',encoding='utf-8'):
    i,p,no,t=l.rstrip('\n').split('\t',3)
    asli[(p,int(no))].append(t)
err=re.compile(r'^(\S+?):(\d+):\d+: error: (.*)$')
lok=collections.defaultdict(set);lain=collections.Counter()
for l in open('build.log',encoding='utf-8',errors='replace'):
    m=err.match(l.rstrip('\n'))
    if not m: continue
    if re.search(r'excess elements|too long|initializer-string',m.group(3)):
        lok[m.group(1)].add(int(m.group(2)))
    else:
        lain[m.group(3)[:70]]+=1
kembali=[]
for p,nos in lok.items():
    L=list(open(p,encoding='utf-8',errors='surrogateescape'))
    for no in sorted(nos):
        a=asli.get((p,no))
        if not a: print('tak dikenal',p,no); continue
        n=[-1]
        def g(x,a=a,n=n):
            n[0]+=1
            return '"'+a[n[0]]+'"' if n[0]<len(a) else x.group(0)
        L[no-1]=lit.sub(g,L[no-1]); kembali.append('%s:%d'%(p,no))
    open(p,'w',encoding='utf-8',errors='surrogateescape').write(''.join(L))
open('dikembalikan.txt','a').write('\n'.join(kembali)+'\n')
print(len(kembali),'baris dikembalikan ke Inggris di',len(lok),'file')
print('error jenis lain:',dict(lain))
