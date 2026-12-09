# LAPORAN TUGAS AKHIR

## Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB

### 1. Pendahuluan

#### 1.1 Latar Belakang

Laboratorium MKB merupakan fasilitas yang digunakan mahasiswa untuk melaksanakan kegiatan praktikum. Dalam kegiatan tersebut, mahasiswa membutuhkan informasi mengenai identitas, kondisi, lokasi, dan ketersediaan peralatan.

Berdasarkan pengamatan awal, informasi mengenai peralatan dan lokasi penyimpanannya belum selalu mudah diketahui. Selain itu, terdapat kondisi ketika peralatan dikembalikan ke dalam lemari tanpa memperhatikan lokasi penyimpanan sebelumnya. Hal tersebut dapat menyulitkan mahasiswa ketika mencari peralatan yang dibutuhkan.

Berdasarkan permasalahan tersebut, dibuat program Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB menggunakan bahasa C berbasis terminal.

#### 1.2 Tujuan

Program ini bertujuan membantu mahasiswa memperoleh informasi mengenai peralatan laboratorium melalui fitur penambahan, penampilan, pencarian, pengurutan, dan rekapitulasi kondisi serta ketersediaan peralatan.

### 2. Perancangan dan Implementasi

#### 2.1 Gambaran Program

Program dibuat menggunakan bahasa C dan dijalankan melalui terminal. Data peralatan disimpan menggunakan array of struct dengan kapasitas maksimal 20 data.

Setiap data peralatan memiliki enam atribut, yaitu ID, nama, kategori, kondisi, lokasi, dan ketersediaan. Program menggunakan delapan data awal sebagai data simulasi.

#### 2.2 Fitur Program

Program memiliki beberapa fitur utama sebagai berikut:

1. **Tambah data:** memasukkan data peralatan baru ke dalam array.
2. **Tampilkan data:** menampilkan seluruh data peralatan.
3. **Pencarian:** mencari peralatan berdasarkan ID atau nama.
4. **Pengurutan:** mengurutkan nama peralatan secara alfabetis A-Z.
5. **Rekapitulasi:** menghitung jumlah peralatan berdasarkan kondisi dan ketersediaan.
6. **Keluar:** mengakhiri program.

#### 2.3 Algoritma yang Digunakan

Program menerapkan dua algoritma utama:

- **Linear Search:** digunakan untuk mencari data dengan memeriksa setiap elemen array hingga ditemukan data yang sesuai atau seluruh data selesai diperiksa.
- **Bubble Sort:** digunakan untuk mengurutkan data berdasarkan nama peralatan secara alfabetis dengan membandingkan dan menukar posisi data yang bersebelahan.

Selain itu, program menggunakan validasi input untuk menangani pilihan menu yang tidak tersedia, data kosong, ID duplikat, input yang tidak sesuai, dan kapasitas array yang penuh.

#### 2.4 Rancangan Data dan Pembagian Fungsi

Data peralatan disimpan dalam struct `Peralatan` yang memiliki enam atribut: `id`, `nama`, `kategori`, `kondisi`, `lokasi`, dan `ketersediaan`. Array `data[MAX_DATA]` digunakan untuk menampung maksimal 20 data peralatan.

Program dibagi menjadi beberapa fungsi dengan tanggung jawab sebagai berikut:

| Fungsi | Kegunaan |
|---|---|
| `isiDataAwal()` | Memuat data awal peralatan |
| `ubahKeHurufKecil()` | Mengubah string menjadi huruf kecil |
| `tampilkanPeralatan()` | Menampilkan seluruh data peralatan |
| `tambahPeralatan()` | Menambahkan data peralatan |
| `cariPeralatan()` | Melakukan pencarian peralatan |
| `urutkanPeralatan()` | Mengurutkan data berdasarkan nama |
| `tampilkanRekap()` | Menghitung jumlah peralatan berdasarkan kondisi dan ketersediaan |
| `main()` | Menampilkan menu dan mengatur alur program |

### 3. Hasil dan Pembahasan

#### 3.1 Implementasi Program

Program berhasil dibuat dan dijalankan melalui terminal. Data awal dimuat ketika program dijalankan, kemudian pengguna dapat memilih fitur melalui menu utama.

Fitur penambahan data memungkinkan pengguna memasukkan data baru selama program berjalan. Sementara itu, fitur pencarian, pengurutan, dan rekapitulasi digunakan untuk mengolah informasi peralatan yang tersedia.

#### 3.2 Hasil Pengujian

Pengujian dilakukan menggunakan delapan skenario yang mencakup penampilan data, pencarian, pengurutan, penambahan data, validasi ID duplikat, rekapitulasi, dan validasi pilihan menu.

Berdasarkan hasil pengujian, seluruh delapan skenario berhasil dijalankan sesuai dengan hasil yang diharapkan.

| No. | Skenario Pengujian | Hasil |
|---|---|---|
| 1 | Menampilkan data peralatan | Berhasil |
| 2 | Mencari Multimeter | Berhasil |
| 3 | Mencari data yang tidak ditemukan | Berhasil |
| 4 | Mengurutkan data peralatan | Berhasil |
| 5 | Menambahkan data peralatan | Berhasil |
| 6 | Menolak ID duplikat | Berhasil |
| 7 | Menampilkan rekapitulasi | Berhasil |
| 8 | Validasi pilihan menu | Berhasil |

### 4. Keterbatasan Program

Program masih menggunakan data simulasi yang disimpan sementara dalam array selama program berjalan. Data yang ditambahkan tidak tersimpan secara permanen setelah program ditutup.

Program juga belum menggunakan database, belum menyediakan fitur pengubahan dan penghapusan data, serta belum dapat memperbarui kondisi, lokasi, dan ketersediaan peralatan secara otomatis.

### 5. Kesimpulan

Program Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB berhasil dibuat menggunakan bahasa C berbasis terminal. Program menyediakan fitur penambahan dan penampilan informasi peralatan, pencarian, pengurutan data, serta rekapitulasi kondisi dan ketersediaan.

Berdasarkan pengujian terhadap delapan skenario, fitur program telah berjalan sesuai dengan hasil yang diharapkan. Meskipun demikian, program masih memiliki keterbatasan pada penyimpanan data yang bersifat sementara dan belum adanya pembaruan informasi secara otomatis.

### Lampiran

- Repository GitHub: https://github.com/wahyuian0811-ops/tugas-akhir-alprog-c
- Video demonstrasi (YouTube): https://youtu.be/0RIi1TVzIqg?si=SOlJIY62OQ47NZ5W
