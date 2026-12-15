#include <iostream>
using namespace std;

//(Dari sini) - Danish
void tampilkanHeader() {
    
}
//(Sampai sini) - Danish

//(Dari sini) - Kusuma
void tampilkanPromo(int totalHarga) {
    
}
//(Sampai sini) - Kusuma

//(Dari sini) - Yudha
void tampilkanStrukAkhir(int totalHarga) {
    cout << "\n===== TOTAL PEMBAYARAN =====" << endl;
    cout << "Total: Rp" << totalHarga << endl;
    cout << "Terima kasih sudah memesan!" << endl;
}
//(Sampai sini) - Yudha

//(Dari sini) - Adam
void beriRating() {
    int rating;
    cout << "Berikan rating anda untuk pelayanan kami (1-5): ";
    cin >> rating;
    if(rating >= 5){
        cout << "Terima kasih banyak!";
    }
    else if(rating == 4){
        cout << "Senang anda puas!";
    }
    else if(rating == 3){
        cout << "Terima kasih masukannya";
    }
    else if(rating == 2){
        cout << "Maaf kurang maksimal";
    }
    else if(rating <= 1){
        cout << "Maaf atas kekurangan nya";
    }
    else{
        cout << "Terima kasih telah berkunjung!";
    }
    main();
}
//(Sampai sini) - Adam

// (Dari sini) - Anisa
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
//(Sampai sini) - Anisa


int main() {
    // (Dari sini) - Anisa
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
    //(Sampai sini) - Anisa

    tampilkanPromo(totalHarga);
    tampilkanStrukAkhir(totalHarga);
    beriRating();

    return 0;
}