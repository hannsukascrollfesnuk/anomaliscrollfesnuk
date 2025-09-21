#include <iostream>
using namespace std;

int main() {
    int pembelian;
    bool sabunWangi, tissueHalus;
    double diskon;
    int totalBayar;

    // --- a. Pembelian 50.000 ---
    pembelian = 50000; sabunWangi = false; tissueHalus = false;
    if (pembelian > 100000) {
        if (sabunWangi && tissueHalus) {
            diskon = 0.10 * pembelian;
            totalBayar = pembelian - diskon - 5000;
        } else if (sabunWangi || tissueHalus) {
            diskon = 0.10 * pembelian;
            totalBayar = pembelian - diskon;
        } else {
            diskon = 0.05 * pembelian;
            totalBayar = pembelian - diskon;
        }
    } else {
        diskon = 0;
        totalBayar = pembelian;
    }
    cout << "a. Total bayar = " << totalBayar << endl;

    // --- b. Pembelian 100.000 tanpa produk khusus ---
    pembelian = 100000; sabunWangi = false; tissueHalus = false;
    if (pembelian > 100000) {
        if (sabunWangi && tissueHalus) {
            diskon = 0.10 * pembelian;
            totalBayar = pembelian - diskon - 5000;
        } else if (sabunWangi || tissueHalus) {
            diskon = 0.10 * pembelian;
            totalBayar = pembelian - diskon;
        } else {
            diskon = 0.05 * pembelian;
            totalBayar = pembelian - diskon;
        }
    } else {
        diskon = 0;
        totalBayar = pembelian;
    }
    cout << "b. Total bayar = " << totalBayar << endl;

    // --- c. Pembelian 200.000 tanpa produk khusus ---
    pembelian = 200000; sabunWangi = false; tissueHalus;
    

    return 0;
}