#include <iostream>
using namespace std;

int main() {
    const int barisA = 2;
    const int kolomA = 3;
    const int barisB = 3;
    const int kolomB = 2;

    int A[barisA][kolomA] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int B[barisB][kolomB] = {
        {4, 1},
        {5, 2},
        {6, 3}
    };

    int hasil[barisA][kolomB];

    if (kolomA != barisB) {
        cout << "Dimensi tidak valid: jumlah kolom A harus sama dengan jumlah baris B." << endl;
        return 1;
    }

    for (int i = 0; i < barisA; i++) {
        for (int j = 0; j < kolomB; j++) {
            hasil[i][j] = 0;
            for (int k = 0; k < kolomA; k++) {
                hasil[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Hasil perkalian matriks (2x3) x (3x2) = (2x2):" << endl;
    for (int i = 0; i < barisA; i++) {
        for (int j = 0; j < kolomB; j++) {
            cout << hasil[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}