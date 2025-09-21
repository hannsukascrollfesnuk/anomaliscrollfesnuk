#include <iostream>
using namespace std;

int main() {
    string hari;
    cout << "Masukkan hari: ";
    cin >> hari;

    if (hari == "senin") {
        cout << "Saya Kuliah Daspro";
    } else if (hari == "selasa") {
        cout << "Saya Kuliah Fisika";
    } else if (hari == "rabu") {
        cout << "Saya Kuliah Kimia";
    } else if (hari == "kamis") {
        cout << "Saya Kuliah Bahasa Inggris";
    } else if (hari == "jumat") {
        cout << "Saya Kuliah Agama";
    } else if (hari == "sabtu") {
        cout << "Saya Mengerjakan Tugas-Tugas";
    } else {
        cout << "Saya Refreshing";
    }
    return 0;
}
