<<<<<<< HEAD
Nama : Wahyu Novianto
Kelas : MKB 1B

# Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB

## Deskripsi

Program ini merupakan aplikasi berbasis terminal yang dibuat menggunakan bahasa C untuk membantu mahasiswa memperoleh informasi mengenai peralatan di Laboratorium MKB.

Informasi yang ditampilkan meliputi ID, nama peralatan, kategori, kondisi, lokasi penyimpanan, dan ketersediaan peralatan.

Data yang digunakan merupakan data contoh atau simulasi, bukan inventaris resmi laboratorium.

## Fitur Program

1. **Tambah Peralatan** – Menambahkan data peralatan baru selama program berjalan.
2. **Tampilkan Peralatan** – Menampilkan seluruh data peralatan.
3. **Cari Peralatan** – Mencari peralatan berdasarkan ID atau nama.
4. **Urutkan Peralatan** – Mengurutkan data berdasarkan nama secara alfabetis.
5. **Rekapitulasi** – Menampilkan jumlah peralatan berdasarkan kondisi dan ketersediaannya.
6. **Keluar** – Mengakhiri program.

## Algoritma yang Digunakan

- **Linear Search** untuk mencari data berdasarkan ID atau nama peralatan.
- **Bubble Sort** untuk mengurutkan nama peralatan secara alfabetis.

## Struktur Data

Program menggunakan `struct` untuk menyimpan atribut setiap peralatan dan array untuk menampung maksimal 20 data.

## Teknologi

- Bahasa pemrograman C
- GCC (MinGW-w64)
- Pustaka standar: `stdio.h`, `string.h`, dan `ctype.h`

## Cara Menjalankan Program

Pastikan GCC sudah terpasang dan dapat digunakan melalui terminal.

1. Buka terminal pada direktori utama repository.
2. Kompilasi program menggunakan perintah:

```bash
gcc src/main.c -o program
```

3. Jalankan program:

**Windows:**
```powershell
.\program.exe
```

**Linux:**
```bash
./program
```

## Batasan Program

- Data awal merupakan data simulasi.
- Data yang ditambahkan hanya tersimpan selama program berjalan.
- Program belum menggunakan database atau penyimpanan permanen.
- Program tidak menyediakan fitur edit dan hapus data.
- Perubahan kondisi dan lokasi peralatan belum dilakukan secara otomatis.

## Struktur Repository

```text
tugas-akhir-alprog-c/
├── README.md
├── .gitignore
├── src/
│   └── main.c
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
```
=======
Nama : Wahyu Novianto
Kelas : MKB 1B

# Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB

## Deskripsi

Program ini merupakan aplikasi berbasis terminal yang dibuat menggunakan bahasa C untuk membantu mahasiswa memperoleh informasi mengenai peralatan di Laboratorium MKB.

Informasi yang ditampilkan meliputi ID, nama peralatan, kategori, kondisi, lokasi penyimpanan, dan ketersediaan peralatan.

Data yang digunakan merupakan data contoh atau simulasi, bukan inventaris resmi laboratorium.

## Fitur Program

1. **Tambah Peralatan** – Menambahkan data peralatan baru selama program berjalan.
2. **Tampilkan Peralatan** – Menampilkan seluruh data peralatan.
3. **Cari Peralatan** – Mencari peralatan berdasarkan ID atau nama.
4. **Urutkan Peralatan** – Mengurutkan data berdasarkan nama secara alfabetis.
5. **Rekapitulasi** – Menampilkan jumlah peralatan berdasarkan kondisi dan ketersediaannya.
6. **Keluar** – Mengakhiri program.

## Algoritma yang Digunakan

- **Linear Search** untuk mencari data berdasarkan ID atau nama peralatan.
- **Bubble Sort** untuk mengurutkan nama peralatan secara alfabetis.

## Struktur Data

Program menggunakan `struct` untuk menyimpan atribut setiap peralatan dan array untuk menampung maksimal 20 data.

## Teknologi

- Bahasa pemrograman C
- GCC (MinGW-w64)
- Pustaka standar: `stdio.h`, `string.h`, dan `ctype.h`

## Cara Menjalankan Program

Pastikan GCC sudah terpasang dan dapat digunakan melalui terminal.

1. Buka terminal pada direktori utama repository.
2. Kompilasi program menggunakan perintah:

```bash
gcc src/main.c -o program
```

3. Jalankan program:

**Windows:**
```powershell
.\program.exe
```

**Linux:**
```bash
./program
```

## Batasan Program

- Data awal merupakan data simulasi.
- Data yang ditambahkan hanya tersimpan selama program berjalan.
- Program belum menggunakan database atau penyimpanan permanen.
- Program tidak menyediakan fitur edit dan hapus data.
- Perubahan kondisi dan lokasi peralatan belum dilakukan secara otomatis.

## Struktur Repository

```text
tugas-akhir-alprog-c/
├── README.md
├── .gitignore
├── src/
│   └── main.c
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
└── data/
    └── contoh-data.txt
```
>>>>>>> 3238c63 (Perbarui program dan laporan)
