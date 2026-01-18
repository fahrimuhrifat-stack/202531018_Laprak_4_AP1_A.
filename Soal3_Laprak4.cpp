#include <iostream>
#include <iomanip> 

using namespace std;

int main() {
    int n, kehadiran;
    int jmlHadir = 0;
    int jmlTidakHadir = 0;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    
    for (int i = 1; i <= n; i++) {
        cout << "Mahasiswa " << i << " (1=hadir, 0=tidakhadir): ";
        cin >> kehadiran;

        if (kehadiran == 1) {
            jmlHadir++;
        } else {
            jmlTidakHadir++;
        }
    }


    double persentase = (double)jmlHadir / n * 100;

    cout << "\nHadir: " << jmlHadir << endl;
    cout << "Tidak hadir: " << jmlTidakHadir << endl;
    
    cout << fixed << setprecision(2);
    cout << "Persentase hadir: " << persentase << "%" << endl;

    return 0;
}
