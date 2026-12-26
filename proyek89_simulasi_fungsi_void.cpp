#include <iostream>
using namespace std;

void luas_segitiga(float alas, float tinggi);
void luas_lingkaran(float jari_jari);
void luas_persegi(float sisi);
void luas_persegi_panjang(float panjang, float lebar);

void garis() {
    cout << "======================================" << endl;
}

void menu() {
    garis();
    cout << "Program Menghitung Luas Bangun Datar" << endl;
    garis();
    cout << "Pilih bangun datar yang ingin dihitung luasnya:" << endl;
    cout << "1. Segitiga" << endl;
    cout << "2. Lingkaran" << endl;
    cout << "3. Persegi" << endl;
    cout << "4. Persegi Panjang" << endl;
    garis();
    cout << "Input pilihan (1-4): "; 
    
    int pilihan;
    float alas, tinggi, jari_jari, sisi, panjang, lebar;
    cin >> pilihan;
    garis();
    
    switch (pilihan) {
        case 1:
            cout << "Masukkan alas segitiga: ";
            cin >> alas;
            cout << "Masukkan tinggi segitiga: ";
            cin >> tinggi;
            luas_segitiga(alas, tinggi);
            break;
        case 2:
            cout << "Masukkan jari-jari lingkaran: ";
            cin >> jari_jari;
            luas_lingkaran(jari_jari);
            break;
        case 3:
            cout << "Masukkan sisi persegi: ";
            cin >> sisi;
            luas_persegi(sisi);
            break;
        case 4:
            cout << "Masukkan panjang persegi panjang: ";
            cin >> panjang;
            cout << "Masukkan lebar persegi panjang: ";
            cin >> lebar;
            luas_persegi_panjang(panjang, lebar);
            break;
        default:
            cout << "Pilihan tidak valid." << endl;
    }
}

void luas_segitiga(float alas, float tinggi) {
    float luas = 0.5 * alas * tinggi;
    cout << "Luas segitiga: " << luas << endl;
}

void luas_lingkaran(float jari_jari) {
    float luas = 3.14 * jari_jari * jari_jari;
    cout << "Luas lingkaran: " << luas << endl;
}

void luas_persegi(float sisi) {
    float luas = sisi * sisi;
    cout << "Luas persegi: " << luas << endl;
}

void luas_persegi_panjang(float panjang, float lebar) {
    float luas = panjang * lebar;
    cout << "Luas persegi panjang: " << luas << endl;
}

int main() {
    menu();

    return 0;
}