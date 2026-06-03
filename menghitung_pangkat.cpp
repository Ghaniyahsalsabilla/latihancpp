#include <iostream>
using namespace std;

int pangkat(int basis, int eks) {
    int hasil = 1;
    for (int i = 1; i <= eks; i++) {
        hasil *= basis;
    }
    return hasil;
}
int main() {
    int base, eks;
    cout <<"Masukkan basis: ";
    cin >> base;
    cout <<"Masukkan eksponen: ";
    cin >> eks;

    int hasil = 1;
    for (int i = 1; i <= eks; i++) {
        hasil *= base;
    }
    cout << base <<"^"<< eks <<" = "<< hasil << endl;
    return 0;
}