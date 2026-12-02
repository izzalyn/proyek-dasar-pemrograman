#include <iostream>
using namespace std;

int main() {
    const int BARIS = 3;
    const int KOLOM = 4;
    int data[BARIS][KOLOM];

    cout << "Masukkan 12 bilangan:" << endl;

    for (int i = 0; i < BARIS; i++) {
        for (int j = 0; j < KOLOM; j++) {
            cout << "Masukkan elemen indeks [" << i << "][" << j << "]: ";
            cin >> data[i][j];
        }
    }

    cout << endl << "Isi matriks:" << endl;
    for (int i = 0; i < BARIS; i++) {
        cout << "Baris " << i << ": | ";
        for (int j = 0; j < KOLOM; j++) {
            cout << data[i][j] << " | ";
        }
        cout << endl;
    }

    return 0;
}