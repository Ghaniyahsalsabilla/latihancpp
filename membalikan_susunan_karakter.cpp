#include <iostream>
#include <cstring> 
using namespace std;

void balikkan(char s[]) {
    int i = 0, j = strlen(s) - 1;
    char temp;
    while (i <= j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}
int main() {
    char str[100];
    cout << "Masukkan string: ";
    cin.getline(str, 100); 
    balikkan(str);

    cout << "String setelah dibalik: " << str << endl;
    return 0;
}