# Rancangan Sistem

## 1. Gambaran Umum

Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB merupakan program berbasis terminal yang dibuat menggunakan bahasa C.

Program ini ditujukan untuk membantu mahasiswa memperoleh informasi mengenai identitas, kondisi, lokasi, dan ketersediaan peralatan laboratorium.

Program menyediakan data awal peralatan yang telah disiapkan sebagai data simulasi. Mahasiswa dapat melihat daftar peralatan, mencari peralatan berdasarkan ID atau nama, mengurutkan data berdasarkan nama, serta melihat rekapitulasi kondisi dan ketersediaan peralatan.

Program berfungsi sebagai sarana informasi sederhana dengan data yang dikelola sementara selama program berjalan.

## 2. Rancangan Data

Program mengelola data simulasi peralatan laboratorium. Setiap peralatan memiliki beberapa atribut berikut:

| Atribut | Keterangan |
|---|---|
| ID | Kode unik setiap peralatan |
| Nama | Nama peralatan |
| Kategori | Jenis atau kelompok peralatan |
| Kondisi | Kondisi fisik atau fungsi peralatan |
| Lokasi | Tempat penyimpanan peralatan |
| Ketersediaan | Status penggunaan peralatan |

Contoh nilai atribut kondisi:
- Baik
- Bermasalah
- Rusak

Contoh nilai atribut ketersediaan:
- Tersedia
- Sedang digunakan
- Tidak tersedia

Data awal yang digunakan merupakan data simulasi untuk menggambarkan kondisi peralatan laboratorium, bukan data inventaris resmi.

## 3. Struktur Data Program

Data setiap peralatan disimpan menggunakan `struct Peralatan` dengan enam atribut, yaitu ID, nama, kategori, kondisi, lokasi, dan ketersediaan.

Seluruh data disimpan dalam array of struct dengan kapasitas maksimal 20 data.

Data awal sebanyak delapan peralatan dimuat ketika program dijalankan melalui fungsi `isiDataAwal()`. Data tersebut dapat digunakan langsung oleh pengguna melalui fitur yang tersedia.

## 4. Rancangan Fungsi

Program dibagi menjadi beberapa fungsi agar setiap proses memiliki tanggung jawab yang jelas.

| Fungsi | Tanggung Jawab |
|---|---|
| `isiDataAwal()` | Memuat data simulasi peralatan ke dalam array |
| `ubahKeHurufKecil()` | Mengubah string menjadi huruf kecil untuk membantu proses pencarian |
| `tambahPeralatan()` | Menambahkan data peralatan ke dalam array |
| `tampilkanPeralatan()` | Menampilkan seluruh data peralatan |
| `cariPeralatan()` | Mencari peralatan berdasarkan ID atau nama |
| `urutkanPeralatan()` | Mengurutkan data berdasarkan nama secara alfabetis |
| `tampilkanRekap()` | Menampilkan rekapitulasi kondisi dan ketersediaan |

Fungsi `main()` bertugas mengatur jalannya program, menampilkan menu utama, menerima pilihan pengguna, dan menghubungkan setiap fungsi.

## 5. Rancangan Algoritma

### 5.1 Pencarian Data (Linear Search)

Pencarian dilakukan berdasarkan ID atau nama peralatan. Program memeriksa data satu per satu dari awal array hingga menemukan data yang sesuai atau mencapai akhir data.

Pencarian menggunakan `strstr()` untuk mencocokkan kata kunci dengan nama atau ID peralatan. Sebelum proses pencarian, kata kunci dan data nama serta ID diubah menjadi huruf kecil agar pencarian tidak membedakan penggunaan huruf kapital dan huruf kecil.

Linear Search dipilih karena jumlah data yang dikelola relatif sedikit dan metode ini sederhana untuk diterapkan.

### 5.2 Pengurutan Data (Bubble Sort)

Pengurutan dilakukan berdasarkan nama peralatan secara alfabetis (A-Z). Program membandingkan nama dua data yang bersebelahan menggunakan `strcmp()`, kemudian menukar posisinya apabila urutannya belum sesuai.

Bubble Sort dipilih karena mudah dipahami dan sesuai untuk jumlah data yang relatif kecil.

## 6. Rancangan Proses Program

Secara umum, alur program direncanakan sebagai berikut:

1. Program memuat data simulasi peralatan ke dalam array.
2. Program menampilkan menu utama.
3. Pengguna memilih proses yang ingin dilakukan.
4. Program menjalankan fungsi sesuai pilihan.
5. Jika pengguna memilih tambah data, program menerima dan memvalidasi data peralatan sebelum menyimpannya ke dalam array.
6. Jika pengguna memilih tampilan daftar, program menampilkan seluruh data peralatan.
7. Jika pengguna memilih pencarian, program mencari peralatan berdasarkan ID atau nama.
8. Jika pengguna memilih pengurutan, program mengurutkan data berdasarkan nama secara alfabetis.
9. Jika pengguna memilih rekapitulasi, program menghitung jumlah peralatan berdasarkan kondisi dan ketersediaannya.
10. Program kembali ke menu utama sampai pengguna memilih keluar.

### 6.1 Pseudocode Program Utama

MULAI

    Siapkan array data peralatan
    Muat data awal peralatan

    ULANGI
        Tampilkan menu
        Baca pilihan pengguna

        JIKA input bukan angka
            Tampilkan pesan kesalahan
            Bersihkan input
            Kembali ke menu

        JIKA pilihan = 1
            Periksa kapasitas data
            Masukkan data peralatan
            Validasi data
            Jika valid, simpan data

        JIKA pilihan = 2
            Tampilkan seluruh data peralatan

        JIKA pilihan = 3
            Masukkan ID atau nama peralatan
            Cari data menggunakan Linear Search
            Tampilkan hasil pencarian

        JIKA pilihan = 4
            Urutkan data menggunakan Bubble Sort
            Tampilkan pesan berhasil

        JIKA pilihan = 5
            Hitung jumlah peralatan berdasarkan
            kondisi dan ketersediaan
            Tampilkan rekapitulasi

        JIKA pilihan = 0
            Tampilkan pesan program selesai

        JIKA pilihan selain 0-5
            Tampilkan pesan kesalahan

    SELAMA pilihan bukan 0

SELESAI

### 6.2 Flowchart Program

Berikut merupakan flowchart yang menggambarkan alur kerja
Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB.

![Flowchart Program](flowchart.png)

## 7. Validasi dan Penanganan Kesalahan

Program menerapkan beberapa validasi untuk memastikan proses berjalan dengan benar.

Validasi yang diterapkan meliputi:
- Menolak pilihan menu yang tidak tersedia.
- Menangani input menu yang bukan berupa angka.
- Memeriksa kapasitas array sebelum menambahkan data baru.
- Memastikan ID dan nama peralatan tidak kosong.
- Memeriksa agar ID yang dimasukkan tidak sama dengan ID yang sudah digunakan.
- Memastikan kategori dan lokasi tidak kosong.
- Memvalidasi nilai kondisi dan ketersediaan sesuai pilihan yang ditentukan.
- Menampilkan informasi apabila data belum tersedia.
- Memastikan kata kunci pencarian tidak kosong.
- Menampilkan informasi apabila pencarian tidak menemukan hasil.

## 8. Batasan Teknis

Program dibuat menggunakan bahasa C dan dijalankan melalui terminal. Data disimpan sementara selama program berjalan menggunakan array of struct.

Program tidak menggunakan database, koneksi internet, maupun antarmuka grafis. Data awal yang digunakan merupakan data simulasi yang telah disiapkan di dalam program.

Program menyediakan fitur penambahan data peralatan selama program berjalan. Namun, penambahan tersebut hanya berlaku sementara dan tidak disimpan secara permanen. Program tidak menyediakan fitur pengubahan maupun penghapusan data yang sudah tersimpan.

Program juga tidak dapat memperbarui kondisi, lokasi, atau ketersediaan peralatan secara otomatis.

Dengan demikian, program berfungsi sebagai simulasi sistem informasi sederhana untuk membantu mahasiswa memperoleh gambaran mengenai kondisi dan lokasi peralatan laboratorium.

## 9. Kendala dan Upaya Perbaikan

### Kendala
Pada tahap pengembangan, fitur pencarian awalnya masih membedakan huruf besar dan huruf kecil. Akibatnya, pengguna harus memasukkan kata kunci dengan penulisan yang sesuai agar data dapat ditemukan.

### Upaya Perbaikan
Untuk mengatasi kendala tersebut, dibuat fungsi `ubahKeHurufKecil()` yang menggunakan `tolower()` dari library `ctype.h`. Fungsi ini digunakan untuk mengubah kata kunci pencarian dan nama peralatan menjadi huruf kecil sebelum proses pencarian dilakukan.

Dengan perbaikan tersebut, pencarian dapat dilakukan tanpa memperhatikan penggunaan huruf besar atau kecil.