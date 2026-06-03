#include <iostream>
#include <string>
using namespace std;

int main() {
    string teks;
    cout <<"Masukkan teks: ";
    cin >> teks;

    int panjang = teks.length();
    int i = 0;

     for(i = 0; i < panjang / 2; i++) {
        if (teks[i] != teks[panjang - 1 - i]) {
            cout <<"Bukan palindrom" << endl;
            return 0;
        }
     }
     cout <<"Palindrom"<< endl;
     return 0;
}