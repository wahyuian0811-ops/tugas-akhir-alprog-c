# Catatan Proses Pengerjaan

## 1. Catatan Tahap Usulan Masalah

**Kegiatan:**
Menentukan permasalahan yang ditemukan di Laboratorium MKB, khususnya mengenai informasi kondisi, lokasi, dan ketersediaan peralatan.

**Kendala:**
Menentukan ruang lingkup permasalahan agar program tidak terlalu luas dan tetap sesuai dengan kemampuan serta materi yang dipelajari.

**Hasil:**
Menetapkan topik Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB dengan solusi berupa program berbasis terminal menggunakan bahasa C.

## 2. Catatan Tahap Perancangan dan Pengembangan

**Kegiatan:**
Membuat rancangan struktur data menggunakan `struct`, array, serta merancang fungsi untuk menampilkan, menambahkan, mencari, mengurutkan, dan merekapitulasi data peralatan.

**Kendala:**
Fitur pencarian awalnya masih membedakan huruf besar dan kecil sehingga kata kunci harus sesuai dengan penulisan data.

**Upaya Perbaikan:**
Membuat fungsi `ubahKeHurufKecil()` menggunakan `tolower()` agar proses pencarian tidak membedakan huruf kapital dan huruf kecil.

**Hasil:**
Program berhasil dikembangkan dengan fitur utama dan validasi input sesuai rancangan.

## 3. Catatan Tahap Pengujian dan Finalisasi

**Kegiatan:**
Melakukan pengujian terhadap delapan skenario yang mencakup penampilan data, pencarian, pengurutan, penambahan data, validasi ID duplikat, rekapitulasi, dan validasi pilihan menu.

**Kendala:**
Pada saat proses kompilasi ulang, sempat terjadi kendala ketika GCC tidak dapat membuat file `program.exe` karena akses file ditolak oleh sistem.

**Upaya Perbaikan:**
Memastikan program sebelumnya sudah berhenti berjalan sebelum melakukan kompilasi ulang.

**Hasil:**
Seluruh delapan skenario pengujian berhasil dijalankan sesuai dengan hasil yang diharapkan. Dokumentasi pengujian dan laporan akhir kemudian disiapkan sebagai bagian dari penyelesaian proyek.