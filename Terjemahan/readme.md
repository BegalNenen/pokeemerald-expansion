Skripnya `pasang_terjemahan.py` sudah ada, dan sudah kucoba pada contoh kecil. Skrip ini membaca `teks.tsv` dan `terjemah.txt` di folder `terjemahan/`, lalu menulis terjemahannya langsung ke file sumber game.

Kirim ke codespace dari Termux, lalu masuk:

```bash
gh codespace cp ~/storage/downloads/pasang_terjemahan.py 'remote:/workspaces/pokeemerald-expansion/terjemahan/'
gh codespace ssh
```

Di codespace:

```bash
cd /workspaces/pokeemerald-expansion
python3 terjemahan/pasang_terjemahan.py --coba
```

Mode `--coba` hanya menghitung dan tidak mengubah apa pun. Kalau angkanya wajar, jalankan tanpa `--coba`, lalu build:

```bash
python3 terjemahan/pasang_terjemahan.py
make -j$(nproc)
```

Hal yang perlu kamu tahu:

- **Baris bermasalah** tidak dipasang dan dicatat di `terjemahan/masalah.txt`. Penyebabnya bisa kode `{...}` yang berbeda, akhiran `$` hilang, tanda kutip tanpa `\`, atau teks asli tidak ketemu.
- **Nomor baris yang bergeser** akibat mod-mu sudah diantisipasi: skrip mencari teks aslinya di baris terdekat.
- **Karakter yang tidak ada di charmap game** bisa membuat build error. Kalau muncul, kirim pesannya.
- **Nama yang lebih panjang** dari aslinya bisa terpotong di layar, jadi cek langsung di game.

Skrip mengubah banyak file sekaligus, jadi **pastikan semua mod sudah di-commit dulu** sebelum menjalankannya tanpa `--coba`. Dengan begitu kamu bisa membatalkannya dengan `git checkout .` kalau hasilnya berantakan.

Kalau hasilnya sudah oke:

```bash
git add -A
git commit -m "terjemahan Indonesia"
git push origin master
```

Orang lain yang memakai repo-mu tinggal mengunduh, lalu menjalankan skrip yang sama sebelum `make`. Karena skripnya ikut di folder `terjemahan/`, mereka tidak perlu menyiapkan apa-apa lagi.
