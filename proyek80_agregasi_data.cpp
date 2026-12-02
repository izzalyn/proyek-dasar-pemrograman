#include <iostream>
using namespace std;

int main() {
    const int M = 3;
    const int K = 4;
    int nilai[M][K];

    cout << "Masukkan nilai untuk " << M << " mahasiswa (masing-masing " << K << " komponen):" << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < K; j++) {
            cout << "Nilai[" << i << "][" << j << "]: ";
            cin >> nilai[i][j];
        }
    }

    int total = 0;
    int maksimum = nilai[0][0];
    int minimum = nilai[0][0];
    int maksBaris = 0, maksKolom = 0;
    int minBaris = 0, minKolom = 0;
    int jumlahMinimal80 = 0;

    for (int i = 0; i < M; i++) {
        int totalMahasiswa = 0;
        for (int j = 0; j < K; j++) {
            int x = nilai[i][j];
            total += x;
            totalMahasiswa += x;

            if (x > maksimum) {
                maksimum = x;
                maksBaris = i;
                maksKolom = j;
            }
            if (x < minimum) {
                minimum = x;
                minBaris = i;
                minKolom = j;
            }
            if (x >= 80) {
                jumlahMinimal80++;
            }
        }
        double rataMahasiswa = (double) totalMahasiswa / K;
        cout << "Rata-rata mahasiswa ke-" << (i + 1) << " (indeks baris " << i << "): " << rataMahasiswa << endl;
    }

    double rata = (double) total / (M * K);

    cout << "Total = " << total << endl;
    cout << "Rata-rata keseluruhan = " << rata << endl;
    cout << "Maksimum = " << maksimum << " pada indeks [" << maksBaris << "][" << maksKolom << "]" << endl;
    cout << "Minimum = " << minimum << " pada indeks [" << minBaris << "][" << minKolom << "]" << endl;
    cout << "Jumlah nilai >= 80 = " << jumlahMinimal80 << endl;

    return 0;
}