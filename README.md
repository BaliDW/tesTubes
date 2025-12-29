# Analisis Algoritma Collatz Conjecture (3n+1)

Repository ini berisi implementasi dan analisis performa algoritma **Collatz Conjecture** (atau masalah Hailstone) menggunakan bahasa C++. Proyek ini bertujuan membandingkan efisiensi antara pendekatan **Iteratif** dan **Rekursif**.

## 📋 Deskripsi Masalah
Collatz Conjecture adalah urutan angka yang dibuat dengan aturan:
- Jika angka genap: bagi 2.
- Jika angka ganjil: kalikan 3 lalu tambah 1 (3n+1).
- Proses berulang hingga angka menjadi 1.

## 🚀 Fitur Program
- Input dinamis (User bisa memasukkan nilai N).
- Menghitung jumlah langkah (steps) hingga mencapai angka 1.
- **Benchmark Waktu:** Mengukur waktu eksekusi dalam *nanoseconds* untuk membandingkan performa.

## 📊 Hasil Analisis (Iteratif vs Rekursif)
Berdasarkan pengujian, ditemukan perbedaan performa signifikan pada kasus **Hailstone** (langkah panjang).

| Input (N) | Jenis Kasus | Langkah | Waktu Iteratif | Waktu Rekursif |
|-----------|-------------|---------|----------------|----------------|
| 16        | Best Case   | 4       | 100 ns         | 100 ns         |
| 27        | Hailstone   | 111     | 400 ns         | 800 ns         |
| 6171      | Worst Case  | 261     | 1000 ns        | 9100 ns        |

### Kesimpulan
Metode **Rekursif** cenderung lebih lambat dan memakan memori lebih besar pada input yang menghasilkan langkah panjang (Hailstone), dikarenakan *overhead* pemanggilan fungsi yang berulang.

## 🛠️ Cara Menjalankan
1. Clone repository ini.
2. Buka project menggunakan CodeBlocks atau VS Code.
3. Compile dan Run `main.cpp`.
