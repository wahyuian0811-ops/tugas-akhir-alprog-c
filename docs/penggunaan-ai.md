# Dokumentasi Penggunaan AI

## 1. Pernyataan Penggunaan AI

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah penjelasan konsep pemrograman C, masukan terhadap rancangan dan kode program, serta bantuan penyusunan dokumentasi dan skenario pengujian. Bagian yang terpengaruh adalah perancangan fitur, perbaikan pencarian, dan penyusunan dokumen proyek. Kontribusi saya adalah menentukan permasalahan, memilih dan membatasi fitur, memahami serta mengembangkan kode, menjalankan program, melakukan pengujian, dan memeriksa hasil bantuan AI. Cara saya memeriksa hasilnya adalah dengan membandingkan saran AI terhadap kebutuhan tugas, memeriksa kode, serta menjalankan dan menguji program secara langsung.

## 2. Interaksi AI Paling Berpengaruh

### Interaksi 1 – Penentuan Ide dan Rancangan Proyek

**Prompt (ringkasan):**

Membantu menentukan ide proyek akhir Algoritma dan Pemrograman C berdasarkan permasalahan yang ditemukan di Laboratorium MKB, serta menentukan fitur dan batasan program yang sesuai.

**Ringkasan keluaran AI:**

AI memberikan masukan mengenai pembuatan Sistem Informasi Kondisi dan Lokasi Peralatan Laboratorium MKB, termasuk atribut data dan fitur yang dapat diterapkan.

**Bagian yang diterima, diubah, atau ditolak:**

- Diterima: penggunaan data peralatan dengan atribut ID, nama, kategori, kondisi, lokasi, dan ketersediaan.
- Diubah: ruang lingkup program disesuaikan agar berfokus pada informasi peralatan laboratorium.
- Ditolak: usulan fitur tambahan yang dianggap terlalu kompleks dan tidak diperlukan.

**Cara memeriksa hasil:**

Memeriksa kesesuaian rancangan dengan permasalahan yang ditemukan di laboratorium dan ketentuan tugas akhir.

### Interaksi 2 – Pengembangan dan Perbaikan Kode Program

**Prompt (ringkasan):**

Meminta penjelasan dan masukan terhadap kode program C yang menggunakan struct, array, fungsi, pencarian, pengurutan, serta validasi input. Salah satu kendala yang dibahas adalah pencarian yang masih membedakan huruf besar dan kecil.

**Ringkasan keluaran AI:**

AI memberikan penjelasan mengenai struktur program dan menyarankan penggunaan fungsi `tolower()` melalui fungsi `ubahKeHurufKecil()` untuk membantu memperbaiki pencarian.

**Bagian yang diterima, diubah, atau ditolak:**

- Diterima: penggunaan `tolower()` untuk menyeragamkan huruf sebelum pencarian.
- Diubah: penerapan saran disesuaikan dengan struktur kode program yang sudah dibuat.
- Ditolak: penambahan fitur yang tidak diperlukan agar program tetap sederhana.

**Cara memeriksa hasil:**

Memeriksa kembali kode dan menjalankan program dengan kata kunci yang menggunakan huruf besar maupun kecil untuk memastikan hasil pencarian sesuai.

### Interaksi 3 – Dokumentasi dan Pengujian Program

**Prompt (ringkasan):**

Meminta bantuan menyusun dokumentasi proyek dan membuat delapan skenario pengujian berdasarkan fitur yang sudah diimplementasikan.

**Ringkasan keluaran AI:**

AI memberikan masukan mengenai struktur dokumen rancangan, laporan, catatan proses, dokumentasi penggunaan AI, serta skenario dan hasil pengujian program.

**Bagian yang diterima, diubah, atau ditolak:**

- Diterima: struktur dokumentasi dan pembagian skenario pengujian berdasarkan fitur program.
- Diubah: isi dokumen disesuaikan dengan kode, rancangan, dan hasil pengamatan yang sebenarnya.
- Ditolak: informasi atau fitur yang tidak sesuai dengan implementasi program.

**Cara memeriksa hasil:**

Membandingkan isi dokumentasi dengan kode program, menjalankan setiap skenario pengujian, dan mencatat hasil aktual dari terminal.

## 3. Sumber dan Pustaka Lain

Program menggunakan pustaka standar bahasa C berikut:

- `stdio.h` untuk operasi input dan output.
- `string.h` untuk pengolahan string.
- `ctype.h` untuk pengolahan karakter.

Kompilasi program menggunakan GCC melalui lingkungan MinGW-w64.

Tidak menggunakan kode program utuh dari pihak lain sebagai dasar implementasi. Algoritma pencarian Linear Search dan pengurutan Bubble Sort diterapkan dalam kode program sendiri.