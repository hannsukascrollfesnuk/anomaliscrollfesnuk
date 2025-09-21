#include <iostream>

int main() {
    int tinggi = 5;
    
    for (int i = tinggi; i > 0; --i) {
        // cetak spasi di depan
        for (int s = 0; s < tinggi - i; ++s) {
            std::cout << "  ";  // dua spasi agar sejajar dengan "* "
        }
        // cetak bintang
        for (int j = 0; j < i; ++j) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }
    
    return 0;
}
