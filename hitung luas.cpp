#include <iostream>
using namespace std;

void LuasSegiEmpat() {
    double panjang, lebar;
    cout << "Masukkan panjang: ";
    cin >> panjang;
    cout << "Masukkan lebar: ";
    cin >> lebar;
    double luas = panjang * lebar;
    cout << "Luas segi empat = " << luas << endl;
}

void LuasSegitiga() {
    double alas, tinggi;
    cout << "Masukkan alas: ";
    cin >> alas;
    cout << "Masukkan tinggi: ";
    cin >> tinggi;
    double luas = 0.5 * alas * tinggi;
    cout << "Luas segitiga = " << luas << endl;
}

void LuasLingkaran() {
    double r;
    const double PI = 3.14159;
    cout << "Masukkan jari-jari: ";
    cin >> r;
    double luas = PI * r * r;
    cout << "Luas lingkaran = " << luas << endl;
}

int main() {
    int pilihan;

    do {
        cout << "\n=== Program Hitung Luas Bangun Anthormx ===" << endl;
        cout << "1. Segi Empat" << endl;
        cout << "2. Segi Tiga" << endl;
        cout << "3. Lingkaran" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                LuasSegiEmpat();
                break;
            case 2:
                LuasSegitiga();
                break;
            case 3:
                LuasLingkaran();
                break;
            case 4:
                cout << "Terima kasih!" << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Coba lagi." << endl;
        }
    } while (pilihan != 4);

    return 0;
}