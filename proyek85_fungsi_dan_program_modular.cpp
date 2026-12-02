#include <iostream>
#include <limits>
using namespace std;

const int R = 2;
const int C = 3;

void tampilkan(int data[R][C]) {
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
}

int hitungTotal(int data[R][C]) {
    int total = 0;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            total += data[i][j];
        }
    }
    return total;
}

int cariMaksimum(int data[R][C]) {
    int maks = data[0][0];
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (data[i][j] > maks) {
                maks = data[i][j];
            }
        }
    }
    return maks;
}

int hitungTotalBaris(int data[R][C], int baris) {
    int totalBaris = 0;
    for (int j = 0; j < C; j++) {
        totalBaris += data[baris][j];
    }
    return totalBaris;
}

bool cariPosisi(int data[R][C], int target, int &barisKetemu, int &kolomKetemu) {
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (data[i][j] == target) {
                barisKetemu = i;
                kolomKetemu = j;
                return true;
            }
        }
    }
    barisKetemu = -1;
    kolomKetemu = -1;
    return false;
}

int main() {
    int nilai[R][C] = {
        {80, 75, 90},
        {70, 85, 95}
    };

    int pilihan;
    while (true) {
        cout << endl << "--- MENU ---" << endl;
        cout << "1. Tampilkan | 2. Total | 3. Maksimum | 4. Total Baris | 5. Cari | 0. Keluar" << endl;
        cout << "Pilihan: ";

        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input harus berupa angka." << endl;
            continue;
        }

        if (pilihan == 0) {
            cout << "Keluar dari program." << endl;
            break;
        } else if (pilihan == 1) {
            tampilkan(nilai);
        } else if (pilihan == 2) {
            cout << "Total = " << hitungTotal(nilai) << endl;
        } else if (pilihan == 3) {
            cout << "Maksimum = " << cariMaksimum(nilai) << endl;
        } else if (pilihan == 4) {
            int baris;
            cout << "Indeks baris (0-" << R - 1 << "): ";
            cin >> baris;
            if (baris >= 0 && baris < R) {
                cout << "Total baris " << baris << " = " << hitungTotalBaris(nilai, baris) << endl;
            } else {
                cout << "Indeks baris tidak valid." << endl;
            }
        } else if (pilihan == 5) {
            int target, rPos, cPos;
            cout << "Angka yang dicari: ";
            cin >> target;
            if (cariPosisi(nilai, target, rPos, cPos)) {
                cout << "Ditemukan di [" << rPos << "][" << cPos << "]" << endl;
            } else {
                cout << "Tidak ditemukan." << endl;
            }
        } else {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }

    return 0;
}