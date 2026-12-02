#include <iostream>
using namespace std;

int main() {
    char huruf[2][5] = {
        {'A', 'B', 'C', 'D', 'E'},
        {'F', 'G', 'H', 'I', 'J'}
    };

    int matriks[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Karakter baris 0 kolom 0: " << huruf[0][0] << endl;
    cout << "Karakter baris 1 kolom 4: " << huruf[1][4] << endl;

    cout << "Pojok kiri atas (0,0): " << matriks[0][0] << endl;
    cout << "Pojok kanan bawah (2,2): " << matriks[2][2] << endl;

    matriks[1][2] = 99;
    cout << "Elemen baris ke-2 kolom ke-3 setelah diubah (indeks [1][2]): " << matriks[1][2] << endl;

    return 0;
}