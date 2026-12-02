#include <iostream>
using namespace std;

int main() {
    const int N = 3;
    int A[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int B[N][N] = {
        {3, 5, 2},
        {6, 2, 8},
        {1, 9, 4}
    };
    int jumlah[N][N];
    int kurang[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            jumlah[i][j] = A[i][j] + B[i][j];
            kurang[i][j] = A[i][j] - B[i][j];
        }
    }

    cout << "Penjumlahan Matriks 3x3 (A + B):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << jumlah[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl << "Pengurangan Matriks 3x3 (A - B):" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << kurang[i][j] << " ";
        }
        cout << endl;
    }

    const int R = 2;
    const int C = 4;
    int M[R][C] = {
        {10, 20, 30, 40},
        {50, 60, 70, 80}
    };
    int T[C][R];

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            T[j][i] = M[i][j];
        }
    }

    cout << endl << "Transpose Matriks 2x4 menjadi 4x2:" << endl;
    for (int i = 0; i < C; i++) {
        for (int j = 0; j < R; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}