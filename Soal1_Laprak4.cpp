#include <iostream>

using namespace std;

int main() {
    int pilihan;

    while (true) {
        
        cout << "\n=== FIBONACCI GENERATOR ===" << endl;
        cout << "1) n suku" << endl;
        cout << "2) sampai <= m" << endl;
        cout << "3) exit" << endl;
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!" << endl;
            } else {
                cout << "\nHasil (" << n << " suku):" << endl;
                
                long long t1 = 0, t2 = 1, nextTerm = 0;
                for (int i = 1; i <= n; ++i) {
                    cout << t1 << " ";
                    nextTerm = t1 + t2;
                    t1 = t2;
                    t2 = nextTerm;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!" << endl;
            } else {
                cout << "\nHasil (<= " << m << "):" << endl;
                
                long long t1 = 0, t2 = 1, nextTerm = 0;
                while (t1 <= m) {
                    cout << t1 << " ";
                    nextTerm = t1 + t2;
                    t1 = t2;
                    t2 = nextTerm;
                }
                cout << endl;
            }
        } 
        else if (pilihan == 3) {
            break; 
        } 
        else {
            cout << "Pilihan tidak tersedia." << endl;
        }
    }

    return 0;
}
