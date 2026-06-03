#include <iostream>
#include <string>
using namespace std;

bool ispalindrom(string teks) {
    int n = teks.length();
    for (int i = 0; i < n / 2; i++) {
        if (teks[i] != teks[n - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    string input;
    cout <<"Masukkan teks: ";
    cin >> input;

    if (ispalindrom(input)) {
        cout <<"Palindrom"<< endl;
    } else {
        cout <<"Bukan palindrom"<< endl;
    }
    return 0;
}