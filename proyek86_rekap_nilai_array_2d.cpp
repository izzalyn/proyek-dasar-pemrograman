#include <iostream>
#include <string>
using namespace std;

int main() {
    const int M = 5;
    const int K = 4;

    string nama[M];
    int nilai[M][K];
    double rataRata[M];
    double batas;

    cout << "Masukkan batas kelulusan: ";
    cin >> batas;

    for (int i = 0; i < M; i++) {
        cout << "Masukkan nama mahasiswa ke-" << (i + 1) << ": ";
        cin >> nama[i];
        int totalBaris = 0;
        for (int j = 0; j < K; j++) {
            cout << "Nilai komponen ke-" << (j + 1) << " untuk " << nama[i] << ": ";
            cin >> nilai[i][j];
            totalBaris += nilai[i][j];
        }
        rataRata[i] = (double) totalBaris / K;
    }

    int nilaiTertinggi = nilai[0][0];
    int idxRataTertinggi = 0;
    int jumlahMemenuhi = 0;

    for (int i = 0; i < M; i++) {
        if (rataRata[i] > rataRata[idxRataTertinggi]) {
            idxRataTertinggi = i;
        }
        if (rataRata[i] >= batas) {
            jumlahMemenuhi++;
        }
        for (int j = 0; j < K; j++) {
            if (nilai[i][j] > nilaiTertinggi) {
                nilaiTertinggi = nilai[i][j];
            }
        }
    }

    cout << endl << "=== REKAP NILAI MAHASISWA ===" << endl;
    for (int i = 0; i < M; i++) {
        cout << nama[i] << " -> Rata-rata: " << rataRata[i]
             << (rataRata[i] >= batas ? " (Lulus)" : " (Belum Lulus)") << endl;
    }

    cout << endl << "Nilai tertinggi di kelas: " << nilaiTertinggi << endl;
    cout << "Mahasiswa dengan rata-rata tertinggi: " << nama[idxRataTertinggi]
         << " (" << rataRata[idxRataTertinggi] << ")" << endl;
    cout << "Jumlah mahasiswa memenuhi batas kelulusan (" << batas << "): " << jumlahMemenuhi << endl;

    return 0;
}