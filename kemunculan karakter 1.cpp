#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int jumlah_1 = 0, jumlah_0 = 0;

    cout << "Masukkan string biner (hanya 0 dan 1): ";
    cin >> input;

    for (int i = 0; i < input.length(); i++) {
        if (input[i] == '1') {
            jumlah_1++;
        } else if (input[i] == '0') {
            jumlah_0++;
        }
    }

    cout << "Jumlah karakter '1': " << jumlah_1 << endl;
    cout << "Jumlah karakter '0': " << jumlah_0 << endl;

    return 0;
}