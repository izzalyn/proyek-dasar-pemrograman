#include <iostream>
using namespace std;

int main() {
    const int BARIS = 3;
    const int KOLOM = 4;
    int data[BARIS][KOLOM] = {
        {10, 25, 40, 25},
        {15, 30, 25, 50},
        {60, 25, 70, 90}
    };

    int target;
    cout << "Masukkan angka yang ingin dicari: ";
    cin >> target;

    int frekuensi = 0;

    cout << "Posisi kemunculan " << target << ": ";
    for (int i = 0; i < BARIS; i++) {
        for (int j = 0; j < KOLOM; j++) {
            if (data[i][j] == target) {
                cout << "[" << i << "][" << j << "] ";
                frekuensi++;
            }
        }
    }

    if (frekuensi == 0) {
        cout << "Tidak ditemukan";
    }
    cout << endl;

    cout << "Frekuensi kemunculan " << target << ": " << frekuensi << endl;

    return 0;
}