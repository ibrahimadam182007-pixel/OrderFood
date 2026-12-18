#include <iostream>
using namespace std;


void tampilkanHeader();// -Danish
void tampilkanPromo(int totalHarga);// -Kusuma
void tampilkanStrukAkhir(int totalHarga);// -Yudha
void beriRating();// - Nugraha
void tampilkanMenu();// - Anisa
void tampilkanListPelanggan(string listNamaAntrePelanggan[10]);// - Adam


int main() {
    // (Dari sini) - Anisa
    int pilihan;
    int totalHarga = 0;
    string listNamaAntrePelanggan[10];

    for(int i = 0; i < 10; i++){
        cout << "\n========================================\n";
        cout << "             NAMA PELANGGAN\n";
        cout << "========================================\n";
        cout << "Masukkan nama pelanggan: ";
        cin >> listNamaAntrePelanggan[i];
    //tampilkanHeader();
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
    tampilkanListPelanggan(listNamaAntrePelanggan);
}

    return 0;
}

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

//(Dari sini) - Nugraha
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
}
//(Sampai sini) - Nugraha

void tampilkanPromo(int totalHarga){
    cout << "\n================ PROMO =================" << endl;
    if(totalHarga >= 50000){
        cout << "Selamat! Anda mendapatkan promo gratis 1 Es Teh!" << endl;
    }
    else{
        cout << "Belanja lebih dari Rp50.000 untuk mendapatkan promo!" << endl;
    }


}

// (Dari sini) - Yudha
void tampilkanStrukAkhir(int totalHarga) {
    cout << "\n========================================\n";
    cout << "            STRUK PEMBAYARAN\n";
    cout << "========================================\n";
    cout << "Total Pembayaran : Rp" << totalHarga << "\n";
    cout << "----------------------------------------\n";
    cout << "Terima kasih sudah memesan!\n";
    cout << "========================================\n";
}
//(Sampai sini) - Yudha


// (Dari sini) - Adam
void tampilkanListPelanggan(string listNamaAntrePelanggan[10]) {
    cout << "\n";
    cout << "\n========================================\n";
    cout << "              LIST PELANGGAN\n";
    cout << "========================================\n";
    for(int i = 0; i < 10; i++){
        if(listNamaAntrePelanggan[i] == ""){
            break;
        }
        cout << "Pelanggan ke-" << (i + 1) << ": " << listNamaAntrePelanggan[i] << endl;
    }
    cout << "\n";
}
// (Sampai sini) - Adam