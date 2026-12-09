# Pengujian Program

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan setiap fitur pada Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB berjalan sesuai dengan rancangan. Pengujian juga dilakukan untuk memeriksa respons program terhadap masukan yang tidak sesuai.

## 2. Skenario Pengujian

| No. | Fitur | Skenario / Masukan | Hasil yang Diharapkan |
|---|---|---|---|
| 1 | Menampilkan data | Memilih menu 2 | Program menampilkan seluruh data peralatan awal. |
| 2 | Pencarian | Mencari peralatan dengan kata kunci `multimeter` | Program menemukan data Multimeter meskipun huruf yang digunakan berbeda dari data awal. |
| 3 | Pencarian | Mencari peralatan dengan kata kunci `amperemeter` | Program menampilkan informasi bahwa data tidak ditemukan. |
| 4 | Pengurutan | Memilih menu 4 | Data peralatan diurutkan berdasarkan nama secara alfabetis A-Z. |
| 5 | Penambahan data | Memasukkan data peralatan baru dengan ID yang belum digunakan dan seluruh isian valid | Data baru berhasil ditambahkan dan muncul ketika daftar peralatan ditampilkan. |
| 6 | Validasi penambahan | Memasukkan ID yang sudah digunakan | Program menolak penambahan data dengan ID duplikat. |
| 7 | Rekapitulasi | Memilih menu 5 | Program menampilkan jumlah peralatan berdasarkan kondisi dan ketersediaannya. |
| 8 | Validasi menu | Memasukkan pilihan menu di luar rentang yang tersedia, misalnya 9 | Program menampilkan pesan bahwa pilihan tidak valid. |
| 9 | Data kosong | Menjalankan program tanpa memuat data awal, kemudian memilih menu 2 | Program menampilkan pesan bahwa belum ada data peralatan. |

## 3. Hasil Pengujian

Hasil aktual dari setiap skenario dicatat setelah program dijalankan. Pengujian dinyatakan berhasil apabila keluaran program sesuai dengan hasil yang diharapkan.

| No. | Hasil Aktual | Status |
|---|---|---|
| 1 | Program menampilkan seluruh 8 data awal peralatan beserta identitas, kategori, kondisi, lokasi, dan ketersediaannya. | Sudah diuji |
| 2 | Program menemukan peralatan Multimeter dengan ID A001 meskipun kata kunci menggunakan huruf kecil. | Sudah diuji |
| 3 | Program menampilkan pesan bahwa data peralatan tidak ditemukan. | Sudah diuji |
| 4 | Program berhasil mengurutkan data peralatan berdasarkan nama secara alfabetis A-Z. | Sudah diuji |
| 5 | Program berhasil menambahkan data Clamp Meter dan menampilkannya dalam daftar peralatan. | Sudah diuji |
| 6 | Program menolak penambahan data karena ID A001 sudah terdaftar. | Sudah diuji |
| 7 | Program menampilkan jumlah peralatan berdasarkan kondisi dan ketersediaannya. | Sudah diuji |
| 8 | Program menampilkan pesan bahwa pilihan menu tidak valid dan kembali menampilkan menu utama. | Sudah diuji |
| 9 | Program menampilkan pesan bahwa belum ada data peralatan. | Sudah diuji |

## 4. Kesimpulan

Pengujian dilakukan untuk memeriksa fitur utama dan validasi masukan pada program. Hasil pengujian menunjukkan bahwa fitur yang telah diuji berjalan sesuai dengan hasil yang diharapkan. Pengujian tambahan terhadap kondisi data kosong dilakukan untuk memastikan program dapat menangani array tanpa data.