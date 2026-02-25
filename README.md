# C-Bitwise-Vault

Program enkripsi sederhana berbasis bahasa C yang menggunakan logika **Bitwise XOR** untuk mengamankan pesan teks. Proyek ini dirancang sebagai sarana belajar manipulasi bit dan dasar-dasar kriptografi tingkat rendah.

## Fitur Utama
- **Enkripsi XOR**: Mengubah teks biasa menjadi karakter rahasia dengan cepat.
- **Sistem Dua Arah**: Menggunakan logika yang sama untuk enkripsi dan dekripsi.
- **Handle Spasi**: Mendukung input kalimat panjang menggunakan `fgets`.
- **Clean Code**: Implementasi fungsi modular agar kode mudah dibaca dan dikembangkan.

## Cara Kerja
Program ini melakukan operasi bitwise pada level biner. Setiap karakter dalam pesan akan diproses dengan angka kunci (0-255) yang ditentukan user.

> **Logika:**
> - `Teks Asli ^ Kunci = Teks Rahasia`
> - `Teks Rahasia ^ Kunci = Teks Asli (Kembali semula)`

## Panduan Penggunaan
1. **Persiapan**: Pastikan compiler C (GCC/Clang) sudah terpasang.
2. **Kompilasi**:
   ```bash
   gcc main.c -o vault
   ./vault
