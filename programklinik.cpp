#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    int usia;

    cout << "=== Sistem Klinik Sederhana ===" << endl;
    cout << "Masukkan nama pasien: ";
    getline(cin, nama);
    cout << "Masukkan usia pasien: ";
    cin >> usia;

    if (usia < 0) {
        cout << "Usia tidak valid!" << endl;
    } else if (usia < 17) {
        cout << "Pasien " << nama << " diarahkan ke Dokter Anak." << endl;
    } else {
        cout << "Pasien " << nama << " diarahkan ke Dokter Umum." << endl;
    }

    return 0;
}
