
/*
Nama: Erik
NIM : 126005005
D1  : 0
D2  : 5

Perhitungan Parameter Unik:
P1 = Rp15.000 + (5 x 500) = Rp17.500
M  = 3 + (0 mod 3) = 3 cup
K  = 10% + (5 mod 3 x 5%) = 20%
C  = '*' (karena D2 ganjil)
*/

#include<iostream>
using namespace std;

int main() {
    const long long P1 = 17500;
    const int M = 3;
    const int K = 20;
    const char C = '*';
    int pilihan;
    char kode_menu;
    int jumlah;
    long long harga = 0;
    long long subtotal;
    long long diskon;
    long long total_bayar;
    long long total_omzet = 0;
    int total_transaksi = 0;

    do {
        cout << "MENU UTAMA" << endl;
        cout << "1. Transaksi Baru" << endl;
        cout << "2. Rekap Penjualan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "MENU MINUMAN" << endl;
                cout << "A / 1. Signature Coffee - Rp" << P1 << endl;
                cout << "B / 2. Matcha Latte    - Rp" << P1 + 4000 << endl;
                cout << "C / 3. Mineral Water   - Rp5000" << endl;
                cout << "Pilih kode minuman: ";
                cin >> kode_menu;

                switch (kode_menu) {
                    case 'A':
                    case '1':
                        harga = P1;
                        cout << "Menu: Signature Coffee" << endl;
                        break;
                    case 'B':
                    case '2':
                        harga = P1 + 4000;
                        cout << "Menu: Matcha Latte" << endl;
                        break;
                    case 'C':
                    case '3':
                        harga = 5000;
                        cout << "Menu: Mineral Water" << endl;
                        break;
                    default:
                        cout << "Kode menu tidak valid!" << endl;
                        break;
                }

                if (harga > 0) {
                    cout << "Masukkan jumlah pesanan: ";
                    cin >> jumlah;

                    while (jumlah <= 0) {
                        cout << "Jumlah harus lebih dari 0!" << endl;
                        cout << "Masukkan ulang jumlah: ";
                        cin >> jumlah;
                    }

                    subtotal = harga * jumlah;

                    if (jumlah >= M) {
                        diskon = subtotal * K / 100;
                    } else {
                        diskon = 0;
                    }

                    total_bayar = subtotal - diskon;
                    total_omzet += total_bayar;
                    total_transaksi++;

                    cout << "HASIL TRANSAKSI" << endl;
                    cout << "Harga satuan : Rp" << harga << endl;
                    cout << "Jumlah       : " << jumlah << endl;
                    cout << "Subtotal     : Rp" << subtotal << endl;
                    cout << "Diskon       : Rp" << diskon << endl;
                    cout << "Total bayar  : Rp" << total_bayar << endl;

                    if (jumlah >= M) {
                        int tinggi = min(jumlah, 7);
                        cout << "KUPON PROMO" << endl;

                        for (int i = 1; i <= tinggi; i++) {
                            for (int j = 1; j <= i; j++) {
                                cout << C << " ";
                            }
                            cout << endl;
                        }

                        cout << "Selamat! Anda mendapatkan diskon " << K << "%" << endl;

                    } else {
                        cout << "Belum memenuhi syarat diskon." << endl;
                    }
                }

                harga = 0;
                break;

            case 2:
                cout << "REKAP PENJUALAN" << endl;
                cout << "Total transaksi : " << total_transaksi << endl;
                cout << "Total omzet     : Rp" << total_omzet << endl;
                break;

            case 0:
                cout << "Kasir ditutup." << endl;
                cout << "Terima kasih" << endl;
                break;

            default:
                cout << "Pilihan menu tidak valid!" << endl;
                break;
        }

    } while (pilihan != 0);

    return 0;
}
