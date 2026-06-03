#include<iostream>
using namespace std;

void tampilkanMenu() {
    cout <<"=======MENU======="<< endl;
    cout <<"1. Pilihan Pertama"<< endl;
    cout <<"2. Pilihan Kedua"<< endl;
    cout <<"3. Keluar"<< endl;
}
void tampilkanGaris() {
    cout <<"----------------"<< endl;
}
void selamatTinggal() {
    cout <<"Terima kasih sudah menggunakan program ini"<< endl;
}
int main() {
    tampilkanGaris();
    tampilkanMenu();
    tampilkanGaris();
    selamatTinggal();
    tampilkanGaris();
    return 0;
}