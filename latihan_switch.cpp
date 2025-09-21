#include <iostream>
using namespace std;

int main()
{
    int nilai;
    cout << "Input Nilai Anda: ";
    cin >> nilai;

    switch (nilai / 10) {
        case 10: // khusus nilai 100
        case 9:  // 90–99
        case 8:  // 80–89
            if (nilai >= 86) // 86–100
                cout << "Nilai huruf: A" << endl;
            else             // 81–85
                cout << "Nilai huruf: AB" << endl;
            break;

        case 7: // 70–79
            if (nilai >= 71) // 71–80
                cout << "Nilai huruf: B" << endl;
            break;

        case 6: // 60–69
            if (nilai >= 66) // 66–70
                cout << "Nilai huruf: BC" << endl;
            else             // 61–65
                cout << "Nilai huruf: C" << endl;
            break;

        case 5: // 50–59
            cout << "Nilai huruf: D" << endl;
            break;

        case 4: case 3: case 2: case 1: case 0: // 0–49
            cout << "Nilai huruf: E" << endl;
            break;

        default:
            cout << "Maaf, input anda tidak sesuai" << endl;
    }

    return 0;
}
