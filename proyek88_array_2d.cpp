#include <iostream>
using namespace std;

int main() {
    int a[2][3];

    cout << "Masukkan elemen array (2 baris x 3 kolom):" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Elemen [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }

    cout << " Hasil array 2x3:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}