#include <iostream>

using namespace std;

int main() {
    int harga;
    int jumlahBarang = 0;
    long long totalSebelumDiskon = 0;
    double diskon = 0;
    double totalBayar;

    cout << "Masukkan harga barang (0 untuk selesai):" << endl;

    while (true) {
        cout << "Harga: ";
        cin >> harga;

        if (harga == 0) {
            break; 
        }

        totalSebelumDiskon += harga;
        jumlahBarang++;
    }

    if (totalSebelumDiskon >= 100000) {
        diskon = 0.1 * totalSebelumDiskon;
    }

    totalBayar = totalSebelumDiskon - diskon;

    cout << "\nJumlah barang: " << jumlahBarang << endl;
    cout << "Total sebelum diskon: " << totalSebelumDiskon << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Total bayar: " << totalBayar << endl;

    return 0;
}
