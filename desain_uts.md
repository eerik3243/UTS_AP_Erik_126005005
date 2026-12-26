Nama : Erik
NIM  : 126005005
D1   : 0
D2   : 5
P1   : 15.000 + (5 x 500) = Rp17.500
M    : 3 + (0 mod 3) = 3 cup
K    : 10% + (5 mod 3 x 5%) = 20%
C    : '*' karena D2 adalah bilangan ganjil

Pembedahan IPO
INPUT
1. Pilihan menu
2. Kode minuman
3. Jumlah pesanan
4. Pilihan keluar
PROSES
1. Menampilkan menu utama
2. Memilih menu minuman
3. Menentukan harga
4. Memvalidasi jumlah pesanan
5. Menghitung subtotal
6. Memberikan diskon 20% jika jumlah pesanan minimal 3
7. Menghitung total pembayaran
8. Menambahkan hasil transaksi ke total omzet
9. Menghitung jumlah transaksi berhasil
10.Membuat kupon berbentuk segitiga
11.Menampilkan rekap penjualan
OUTPUT
1. Nama minuman dan harga satuan
2. Jumlah pesanan
3. Subtotal
4. Besar diskon
5. Total pembayaran
6. Kupon promo bagi pelanggan yang memenuhi syarat
7.Jumlah transaksi berhasil
8.Total omzet penjualan

Pseudocode singkat
PROGRAM Sistem_Simulasi_Kasir

KAMUS DATA:
pilihan : integer
kode_menu : char
jumlah : integer
harga : integer
subtotal : integer
diskon : integer
total_bayar : integer
total_omzet : integer
total_transaksi : integer
tinggi, i, j : integer
P1 = 17500
M = 3
K = 20
C = '*'

ALGORITMA:
1. Mulai.
2. Inisialisasi total_omzet = 0
3. Inisialisasi total_transaksi = 0
4. Tampilkan menu utama.
5. Input pilihan.

6. Jika pilihan = 1:
   Tampilkan menu minuman
   Input kode_menu
   Tentukan harga menggunakan switch-case
   Jika kode tidak valid, tampilkan pesan kesalahan
   Jika kode valid:
    Input jumlah pesanan
    Ulangi input selama jumlah <= 0
    Hitung subtotal = harga x jumlah
    Jika jumlah >= M:
    diskon = subtotal x K / 100
    Jika tidak, diskon = 0
    Hitung total_bayar = subtotal - diskon
    Tambahkan total_bayar ke total_omzet
    Tambahkan total_transaksi sebanyak 1
    Jika jumlah >= M:
    Cetak kupon segitiga menggunakan nested loop
    Tampilkan hasil transaksi

7. Jika pilihan = 2:
   Tampilkan total_transaksi
   Tampilkan total_omzet

8. Jika pilihan = 0:
   Tampilkan pesan penutupan kasir

9. Jika pilihan tidak sesuai:
   Tampilkan pesan kesalahan

10. Ulangi langkah 4 sampai pilihan = 0

11. Selesai
