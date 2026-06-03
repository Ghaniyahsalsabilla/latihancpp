#include <iostream>
using namespace std;

const int derajat = 3;
int koef[derajat + 1];

void bacaKoefisien() {
    cout << "Masukkan koefisien polinom dari derajat tertinggi hingga konstan:\n";
    for (int i = derajat; i >= 0; i--) {
        cout << "Koefisien x^" << i << ": ";
        cin >> koef[i];
    }
}

void tampilkanPolinom() {
    cout << "\nPolinom: ";
    for (int i = derajat; i >= 0; i--) {
        if (koef[i] != 0) {
            if (i != derajat && koef[i] > 0)
                cout << "+";
            cout << koef[i];
            if (i > 0)
                cout << "x^" << i << " ";
        }
    }
    cout << endl;
}

int main() {
    bacaKoefisien();      
    tampilkanPolinom();   
    return 0;
}