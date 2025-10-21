#include <iostream>
using namespace std;

int main() {
    int angka;
    char ulang;

    do {
        cout << "Masukkan angka: ";
        cin >> angka;

        // Percabangan
        if (angka % 2 == 0) {
            cout << angka << " adalah GENAP." << endl;
        } else {
            cout << angka << " adalah GANJIL." << endl;
        }

        cout << "Ulangi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y'); // Perulangan

    cout << "Program selesai." << endl;
    return 0;
}