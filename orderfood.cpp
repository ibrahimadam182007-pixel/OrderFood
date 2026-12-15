#include <iostream>
using namespace std;

// ==========================================
// DEKLARASI FUNGSI ANGGOTA LAIN (Sementara)
// ==========================================
void tampilkanHeader() {
    // Akan diisi Anggota 2
}

void tampilkanPromo(int totalHarga) {
    // Akan diisi Anggota 4
}

void tampilkanStrukAkhir(int totalHarga) {
    // Akan diisi Anggota 6
    cout << "\n===== TOTAL PEMBAYARAN =====" << endl;
    cout << "Total: Rp" << totalHarga << endl;
    cout << "Terima kasih sudah memesan!" << endl;
}

void beriRating() {
    // Akan diisi Anggota 5
}

// ==========================================
// FUNGSI DAFTAR MENU (Anggota 3)
// ==========================================
void tampilkanMenu() {
    cout << "\n===== DAFTAR MENU =====" << endl;

    cout << "\n--- MAKANAN ---" << endl;
    cout << "1. Nasi Goreng : Rp15.000" << endl;
    cout << "2. Mie Ayam    : Rp12.000" << endl;

    cout << "\n--- MINUMAN ---" << endl;
    cout << "3. Es Teh      : Rp5.000" << endl;
    cout << "4. Jus Jeruk   : Rp8.000" << endl;

    cout << "\n0. Selesai & Bayar" << endl;
}

// ==========================================
// PROGRAM UTAMA (Anggota 1)
// ==========================================
int main() {
    int pilihan;
    int totalHarga = 0;

    tampilkanHeader();

    do {
        tampilkanMenu();

        cout << "\nPilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                totalHarga += 15000;
                cout << "Nasi Goreng ditambahkan!" << endl;
                break;

            case 2:
                totalHarga += 12000;
                cout << "Mie Ayam ditambahkan!" << endl;
                break;

            case 3:
                totalHarga += 5000;
                cout << "Es Teh ditambahkan!" << endl;
                break;

            case 4:
                totalHarga += 8000;
                cout << "Jus Jeruk ditambahkan!" << endl;
                break;

            case 0:
                cout << "Pesanan selesai!" << endl;
                break;

            default:
                cout << "Pilihan tidak tersedia!" << endl;
        }

    } while (pilihan != 0);

    tampilkanPromo(totalHarga);
    tampilkanStrukAkhir(totalHarga);
    beriRating();

    return 0;
}