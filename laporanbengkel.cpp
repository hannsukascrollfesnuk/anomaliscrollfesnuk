#include <iostream>
using namespace std;

int main() {
    double biaya_jasa, diskon = 0, total_bayar;

    cout << "Masukkan biaya jasa: Rp ";
    cin >> biaya_jasa;

    if (biaya_jasa > 500000) {
        diskon = 0.15;
    } else if (biaya_jasa > 350000) {
        diskon = 0.125;
    } else if (biaya_jasa > 250000) {
        diskon = 0.10;
    } else if (biaya_jasa > 150000) {
        diskon = 0.075;
    } else if (biaya_jasa > 50000) {
        diskon = 0.05;
    } else {
        diskon = 0;
    }

    total_bayar = biaya_jasa - (biaya_jasa * diskon);

    cout << "Diskon yang didapat: " << (diskon * 100) << "%" << endl;
    cout << "Total bayar: Rp " << total_bayar << endl;

    return 0;
}
