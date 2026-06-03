#include <iostream>
using namespace std;

void persegiPanjang() {
    int a, y;
    double luas;
    cout <<"Masukkan panjang: ";
    cin >> a;
    cout <<"Masukkan lebar: ";
    cin >> y;
    luas = a*y;
    cout <<"luas persegi panjang adalah: "<< luas << endl;
}
void persegi() {
    int a;
    double luas;
    cout <<"Masukkan sis: ";
    cin >> a;
    luas = a * a;
    cout <<"Luas persegi adalah: "<< luas << endl;
}
void lingkaran() {
    int j;
    float phi = 3.14;
    float luas;
    cout <<"Masukkan jari-jari";
    cin >> j;
    luas = phi * j * j;
    cout <<"Luas lingkaran adalah: "<< luas << endl;
}
void segitigaSamakaki() {
    int a, t;
    float luas;
    cout <<"Masukkan alas: ";
    cin >> a;
    cout <<"Masukkan tinggi: ";
    cin >> t;
    luas = 0.5 * a * t;
    cout <<"Luas segitiga adalah: "<< luas << endl;
}
int main() {
    int pilihmenu;
    cout <<"Masukkan pilihan anda: ";
    cin >> pilihmenu;
    switch (pilihmenu) {
    case 1:
        persegiPanjang();
        break;
    case 2:
         persegi();
         break;
    case 3:
        lingkaran();
        break;
    case 4:
        segitigaSamakaki();
        break;        

    
    default:
        cout <<"Pilihan tidak ada!"<< endl;
    }
    return 0;
}