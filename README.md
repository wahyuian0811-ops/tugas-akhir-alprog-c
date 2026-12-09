# Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB

**Nama:** Wahyu Novianto  
**Kelas:** MKB 1B

## Deskripsi Program

Program ini merupakan aplikasi berbasis terminal yang dibuat menggunakan bahasa C untuk membantu mahasiswa memperoleh informasi mengenai peralatan di Laboratorium MKB.

Informasi yang ditampilkan meliputi ID, nama peralatan, kategori, kondisi, lokasi penyimpanan, dan ketersediaan peralatan.

Data yang digunakan merupakan data contoh atau simulasi, bukan inventaris resmi laboratorium.

## Fitur Program

1. **Tambah Peralatan** – Menambahkan data peralatan baru selama program berjalan.
2. **Tampilkan Peralatan** – Menampilkan seluruh data peralatan.
3. **Cari Peralatan** – Mencari peralatan berdasarkan ID atau nama.
4. **Urutkan Peralatan** – Mengurutkan data berdasarkan nama secara alfabetis A-Z.
5. **Rekapitulasi** – Menampilkan jumlah peralatan berdasarkan kondisi dan ketersediaannya.
6. **Keluar** – Mengakhiri program.

## Konsep Pemrograman dan Algoritma

| Konsep | Implementasi |
|---|---|
| Struct | `Peralatan` untuk menyimpan atribut peralatan |
| Array | `data[MAX_DATA]` untuk menampung maksimal 20 data |
| Fungsi | Pembagian program berdasarkan tanggung jawab masing-masing |
| Linear Search | `cariPeralatan()` untuk mencari berdasarkan ID atau nama |
| Bubble Sort | `urutkanPeralatan()` untuk mengurutkan nama secara alfabetis |
| Rekapitulasi | `tampilkanRekap()` untuk menghitung kondisi dan ketersediaan |

### Daftar Fungsi

Seluruh fungsi utama terdapat dalam `src/main.c`.

- `isiDataAwal()` – Memuat data awal.
- `ubahKeHurufKecil()` – Mengubah string menjadi huruf kecil untuk pencarian.
- `tambahPeralatan()` – Menambahkan data peralatan.
- `tampilkanPeralatan()` – Menampilkan seluruh data.
- `cariPeralatan()` – Melakukan pencarian peralatan.
- `urutkanPeralatan()` – Mengurutkan data menggunakan Bubble Sort.
- `tampilkanRekap()` – Menampilkan rekapitulasi data.
- `main()` – Mengatur menu dan alur utama program.

## Teknologi

- Bahasa pemrograman C
- GCC (MinGW-w64)
- Visual Studio Code
- Pustaka standar: `stdio.h`, `string.h`, dan `ctype.h`

## Cara Menjalankan Program

Pastikan GCC sudah terpasang dan dapat digunakan melalui terminal.

1. Clone repository ini atau unduh source code.
2. Buka terminal pada direktori utama repository.
3. Kompilasi program:

```bash
gcc src/main.c -o program
```

4. Jalankan program.

**Windows:**
```bash
.\program.exe
```

**Linux:**
```bash
./program
```

## Dokumentasi Proyek

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan dan Progres](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)
- [Data Contoh](data/contoh-data.txt)

## Batasan Program

- Data awal merupakan data simulasi.
- Data yang ditambahkan hanya tersimpan selama program berjalan.
- Program belum menggunakan database atau penyimpanan permanen.
- Program tidak menyediakan fitur edit dan hapus data.
- Perubahan kondisi dan lokasi peralatan belum dilakukan secara otomatis.

## Video Presentasi

[YouTube]
(https://youtu.be/0RIi1TVzIqg?si=SOlJIY62OQ47NZ5W)

## Repository

[GitHub - tugas-akhir-alprog-c](https://github.com/wahyuian0811-ops/tugas-akhir-alprog-c)