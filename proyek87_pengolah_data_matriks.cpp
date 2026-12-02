#include <iostream>
#include <limits>
using namespace std;

const int MAX_UKURAN = 10;

bool bacaUkuranValid(int &baris, int &kolom, const string &label) {
    cout << "Masukkan jumlah baris " << label << " (1-" << MAX_UKURAN << "): ";
    if (!(cin >> baris)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input baris harus berupa angka." << endl;
        return false;
    }
    cout << "Masukkan jumlah kolom " << label << " (1-" << MAX_UKURAN << "): ";
    if (!(cin >> kolom)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input kolom harus berupa angka." << endl;
        return false;
    }
    if (baris < 1 || baris > MAX_UKURAN || kolom < 1 || kolom > MAX_UKURAN) {
        cout << "Ukuran harus berada pada rentang 1 sampai " << MAX_UKURAN << "." << endl;
        return false;
    }
    return true;
}

void inputMatriks(int data[MAX_UKURAN][MAX_UKURAN], int baris, int kolom, const string &label) {
    cout << "Masukkan elemen " << label << " (" << baris << "x" << kolom << "):" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            while (true) {
                cout << label << "[" << i << "][" << j << "]: ";
                if (cin >> data[i][j]) {
                    break;
                }
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Masukkan bilangan bulat yang valid." << endl;
            }
        }
    }
}

void tampilkanMatriks(const int data[MAX_UKURAN][MAX_UKURAN], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
}

long long hitungTotal(const int data[MAX_UKURAN][MAX_UKURAN], int baris, int kolom) {
    long long total = 0;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            total += data[i][j];
        }
    }
    return total;
}

void cariEkstrem(const int data[MAX_UKURAN][MAX_UKURAN], int baris, int kolom, int &maks, int &minim) {
    maks = data[0][0];
    minim = data[0][0];
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            if (data[i][j] > maks) {
                maks = data[i][j];
            }
            if (data[i][j] < minim) {
                minim = data[i][j];
            }
        }
    }
}

void transposeMatriks(const int asal[MAX_UKURAN][MAX_UKURAN], int hasil[MAX_UKURAN][MAX_UKURAN], int baris, int kolom) {
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            hasil[j][i] = asal[i][j];
        }
    }
}

bool jumlahkanMatriks(const int A[MAX_UKURAN][MAX_UKURAN], int rA, int cA,
                      const int B[MAX_UKURAN][MAX_UKURAN], int rB, int cB,
                      int hasil[MAX_UKURAN][MAX_UKURAN]) {
    if (rA != rB || cA != cB) {
        return false;
    }
    for (int i = 0; i < rA; i++) {
        for (int j = 0; j < cA; j++) {
            hasil[i][j] = A[i][j] + B[i][j];
        }
    }
    return true;
}

int cariTarget(const int data[MAX_UKURAN][MAX_UKURAN], int baris, int kolom, int target) {
    int jumlahDitemukan = 0;
    cout << "Posisi " << target << ": ";
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            if (data[i][j] == target) {
                cout << "[" << i << "][" << j << "] ";
                jumlahDitemukan++;
            }
        }
    }
    if (jumlahDitemukan == 0) {
        cout << "Tidak ditemukan";
    }
    cout << endl;
    return jumlahDitemukan;
}

int main() {
    int A[MAX_UKURAN][MAX_UKURAN] = {0};
    int rA = 2, cA = 3;
    bool sudahAdaData = false;

    int pilihan;
    while (true) {
        cout << endl << "=== PENGOLAH DATA MATRIKS ===" << endl;
        cout << "1. Input Matriks A" << endl;
        cout << "2. Tampilkan Matriks A" << endl;
        cout << "3. Total dan Rata-rata Matriks A" << endl;
        cout << "4. Maksimum dan Minimum Matriks A" << endl;
        cout << "5. Transpose Matriks A" << endl;
        cout << "6. Penjumlahan Matriks A + B" << endl;
        cout << "7. Pencarian Nilai pada Matriks A" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";

        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Pilihan harus berupa angka." << endl;
            continue;
        }

        if (pilihan == 0) {
            cout << "Program selesai." << endl;
            break;
        } else if (pilihan == 1) {
            int rBaru, cBaru;
            if (bacaUkuranValid(rBaru, cBaru, "Matriks A")) {
                rA = rBaru;
                cA = cBaru;
                inputMatriks(A, rA, cA, "A");
                sudahAdaData = true;
            }
        } else if (pilihan == 2) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput. Silakan pilih menu 1 terlebih dahulu." << endl;
            } else {
                tampilkanMatriks(A, rA, cA);
            }
        } else if (pilihan == 3) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput." << endl;
            } else {
                long long total = hitungTotal(A, rA, cA);
                double rata = (double) total / (rA * cA);
                cout << "Total = " << total << endl;
                cout << "Rata-rata = " << rata << endl;
            }
        } else if (pilihan == 4) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput." << endl;
            } else {
                int maks, minim;
                cariEkstrem(A, rA, cA, maks, minim);
                cout << "Maksimum = " << maks << endl;
                cout << "Minimum = " << minim << endl;
            }
        } else if (pilihan == 5) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput." << endl;
            } else {
                int trans[MAX_UKURAN][MAX_UKURAN];
                transposeMatriks(A, trans, rA, cA);
                cout << "Hasil transpose (" << cA << "x" << rA << "):" << endl;
                tampilkanMatriks(trans, cA, rA);
            }
        } else if (pilihan == 6) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput." << endl;
            } else {
                int B[MAX_UKURAN][MAX_UKURAN];
                int rB, cB;
                if (bacaUkuranValid(rB, cB, "Matriks B")) {
                    inputMatriks(B, rB, cB, "B");
                    int hasil[MAX_UKURAN][MAX_UKURAN];
                    if (jumlahkanMatriks(A, rA, cA, B, rB, cB, hasil)) {
                        cout << "Hasil A + B:" << endl;
                        tampilkanMatriks(hasil, rA, cA);
                    } else {
                        cout << "Ukuran Matriks A dan B tidak sama, penjumlahan dibatalkan." << endl;
                    }
                }
            }
        } else if (pilihan == 7) {
            if (!sudahAdaData) {
                cout << "Matriks A belum diinput." << endl;
            } else {
                int target;
                cout << "Masukkan nilai yang dicari: ";
                if (!(cin >> target)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Nilai target harus berupa bilangan bulat." << endl;
                } else {
                    int freq = cariTarget(A, rA, cA, target);
                    cout << "Frekuensi kemunculan: " << freq << endl;
                }
            }
        } else {
            cout << "Menu tidak tersedia." << endl;
        }
    }

    return 0;
}