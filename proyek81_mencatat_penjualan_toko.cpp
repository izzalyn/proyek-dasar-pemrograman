#include <iostream>
using namespace std;

int main() {
    const int PRODUK = 4;
    const int HARI = 3;
    int penjualan[PRODUK][HARI] = {
        {12, 15, 10},
        {20, 18, 22},
        {8, 14, 12},
        {25, 19, 21}
    };

    int totalProduk[PRODUK] = {0};
    int totalHari[HARI] = {0};

    for (int i = 0; i < PRODUK; i++) {
        for (int j = 0; j < HARI; j++) {
            totalProduk[i] += penjualan[i][j];
            totalHari[j] += penjualan[i][j];
        }
    }

    int produkTerbaik = 0;
    for (int i = 1; i < PRODUK; i++) {
        if (totalProduk[i] > totalProduk[produkTerbaik]) {
            produkTerbaik = i;
        }
    }

    cout << "Total penjualan per produk (baris):" << endl;
    for (int i = 0; i < PRODUK; i++) {
        cout << "Produk ke-" << (i + 1) << " (indeks " << i << "): " << totalProduk[i] << endl;
    }

    cout << endl << "Total penjualan per hari (kolom):" << endl;
    for (int j = 0; j < HARI; j++) {
        cout << "Hari ke-" << (j + 1) << " (indeks " << j << "): " << totalHari[j] << endl;
    }

    cout << endl << "Produk dengan penjualan tertinggi: Produk ke-" << (produkTerbaik + 1)
         << " (indeks " << produkTerbaik << ") dengan total " << totalProduk[produkTerbaik] << endl;

    return 0;
}