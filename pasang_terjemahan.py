import re, sys, os

# Pakai (dari folder utama repo, mis. /workspaces/pokeemerald-expansion):
#   python3 pasang_terjemahan.py --coba     -> hanya menghitung, tidak mengubah file
#   python3 pasang_terjemahan.py            -> menulis terjemahan ke file sumber
# Baca: terjemahan/teks.tsv dan terjemahan/terjemah.txt
# Hasil masalah (baris yang dilewati) ditulis ke terjemahan/masalah.txt

TSV = 'terjemahan/teks.tsv'
TERJ = 'terjemahan/terjemah.txt'
MASALAH = 'terjemahan/masalah.txt'
coba = '--coba' in sys.argv

asli = {}
for b in open(TSV, encoding='utf-8'):
    p = b.rstrip('\n').split('\t', 3)
    if len(p) == 4:
        asli[p[0]] = (p[1], int(p[2]), p[3])

terj = {}
for b in open(TERJ, encoding='utf-8'):
    b = b.rstrip('\n')
    if '|' in b:
        no, t = b.split('|', 1)
        terj[no] = t

def kode(t):
    return sorted(re.findall(r'\{[^}]*\}', t))

masalah, per_berkas = [], {}
for no, t in terj.items():
    if no not in asli:
        masalah.append('%s|nomor tidak ada di teks.tsv' % no)
        continue
    berkas, baris, en = asli[no]
    if t == en:
        continue
    if kode(t) != kode(en):
        masalah.append('%s|kode {..} berbeda|%s' % (no, t)); continue
    if en.endswith('$') != t.endswith('$'):
        masalah.append('%s|akhiran $ berbeda|%s' % (no, t)); continue
    if re.search(r'(?<!\\)"', t):
        masalah.append('%s|ada tanda kutip tanpa \\|%s' % (no, t)); continue
    per_berkas.setdefault(berkas, []).append((baris, no, en, t))

jumlah = 0
for berkas, daftar in sorted(per_berkas.items()):
    if not os.path.exists(berkas):
        masalah.append('%s|file tidak ditemukan' % berkas); continue
    teks = open(berkas, encoding='utf-8').read().split('\n')
    terpakai = set()
    for baris, no, en, t in sorted(daftar):
        bentuk = ['"%s"' % en, '"%s' % en, '%s"' % en, en]
        hasil = None
        # utamakan baris yang tercatat, lalu cari baris terdekat yang memuat teks aslinya
        kandidat = sorted(range(len(teks)), key=lambda i: abs(i - (baris - 1)))
        for bt in bentuk:
            for i in kandidat:
                if i not in terpakai and bt in teks[i]:
                    hasil = (i, bt)
                    break
            if hasil:
                break
        if not hasil:
            masalah.append('%s|teks asli tidak ditemukan di %s|%s' % (no, berkas, en)); continue
        i, bt = hasil
        baru = bt.replace(en, t, 1)
        teks[i] = teks[i].replace(bt, baru, 1)
        terpakai.add(i)
        jumlah += 1
    if not coba:
        open(berkas, 'w', encoding='utf-8').write('\n'.join(teks))

open(MASALAH, 'w', encoding='utf-8').write('\n'.join(masalah) + ('\n' if masalah else ''))
print('%s: %d baris %s, %d bermasalah (lihat %s)' % (
    'MODE COBA' if coba else 'SELESAI', jumlah, 'cocok' if coba else 'dipasang', len(masalah), MASALAH))
