#include <iostream>
using namespace std;

     int pangkat = 2; 
void bacaKoefisien(int koef[], char nama) {
    cout << "Masukkan koefisien Polinom " << nama << " dari pangkat tertinggi hingga konstanta: ";
    for (int i = pangkat; i >= 0; i--) {
        cout << "x^" << i << ": ";
        cin >> koef[i];
    }
}
void cetakPolinom(int koef[]) {
    for (int i = pangkat; i >= 0; i--) {
        if (koef[i] != 0) {
            if (i != pangkat && koef[i] > 0) cout << "+";
            cout << koef[i];
            if (i > 0) cout << "x^" << i << " ";
        }
    }
    cout << endl;
}
void jumlahkanPolinom(int A[], int B[], int hasil[]) {
    for (int i = 0; i <= pangkat; i++) {
        hasil[i] = A[i] + B[i];
    }
}
int main() {
    int A[pangkat + 1], B[pangkat + 1], hasil[pangkat + 1];

    bacaKoefisien(A, 'A');
    bacaKoefisien(B, 'B');

    jumlahkanPolinom(A, B, hasil);

    cout << "Hasil penjumlahan: ";
    cetakPolinom(hasil);

    return 0;
}