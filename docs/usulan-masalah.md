# Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB

### 1. Latar Belakang dan Konteks

Laboratorium MKB merupakan fasilitas yang digunakan mahasiswa untuk melaksanakan kegiatan praktikum. Dalam penggunaannya, mahasiswa membutuhkan informasi mengenai peralatan yang tersedia, kondisi peralatan, serta lokasi penyimpanannya.

Berdasarkan pengamatan awal, informasi mengenai daftar peralatan dan lokasi penyimpanannya belum selalu mudah diketahui oleh mahasiswa. Selain itu, terdapat kondisi ketika peralatan yang telah digunakan dikembalikan ke dalam lemari tanpa memperhatikan lokasi penyimpanan sebelumnya. Hal ini berpotensi menyulitkan mahasiswa ketika mencari peralatan yang dibutuhkan.

### 2. Identifikasi Masalah dan Pengguna

Calon pengguna sistem adalah mahasiswa yang menggunakan Laboratorium MKB. Permasalahan yang ingin dibantu melalui program ini meliputi:

1. Kesulitan mengetahui informasi peralatan yang tersedia.
2. Kesulitan mengetahui kondisi peralatan sebelum digunakan.
3. Kesulitan mengetahui lokasi penyimpanan peralatan.
4. Informasi peralatan yang belum terorganisasi secara mudah diakses.

### 3. Bukti Konteks (Empathize)

Berdasarkan pengalaman dan pengamatan awal selama menggunakan laboratorium, terdapat kondisi ketika peralatan yang telah digunakan dikembalikan ke dalam lemari tanpa memperhatikan lokasi penyimpanan sebelumnya. Selain itu, informasi mengenai kondisi dan lokasi peralatan tidak selalu diketahui oleh mahasiswa. Hal tersebut menjadi dasar perlunya pendataan peralatan yang lebih terorganisasi.

### 4. Usulan Solusi dan Manfaat

Diusulkan pembuatan program Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB menggunakan bahasa C berbasis terminal. Program menyediakan fitur penambahan, penampilan, pengolahan, pencarian, dan pengurutan data peralatan.

Informasi yang dikelola meliputi ID, nama, kategori, kondisi, lokasi, dan ketersediaan peralatan. Program juga menyediakan rekapitulasi kondisi dan ketersediaan agar mahasiswa memperoleh gambaran mengenai informasi peralatan laboratorium.

### 5. Batasan Sistem

Program hanya mengelola informasi berdasarkan data yang dimasukkan atau diperbarui oleh pengguna. Program tidak melakukan pelacakan lokasi secara otomatis, peminjaman secara langsung, maupun pemeriksaan kondisi peralatan menggunakan sensor.

### 6. Rencana Data dan Algoritma

Data disimpan menggunakan array of struct dengan atribut ID, nama peralatan, kategori, kondisi, lokasi, dan ketersediaan. Pengurutan dilakukan berdasarkan nama peralatan secara alfabetis, sedangkan pencarian dilakukan berdasarkan ID atau nama peralatan.