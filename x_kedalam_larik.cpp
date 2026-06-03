#include <iostream>
using namespace std;

int main() {
    int max = 100;
    int n, x, pos;
    int arr[max];

    cout <<"Masukkan jumlah elemen dalam larik: ";
    cin >> n;
    cout <<"Masukkan elemen yang sudah terurut: ";
    for (int i = 0; i < n; i++) {
        cout <<"Elemen ke-"<< i << ": ";
        cin >> arr[i];
    }
    cout <<"Masukkan elemen baru x: ";
    cin >> x;
    pos = n;
    for(int i = 0; i < n; i++) {
        if (x < arr[i]) {
            pos = i;
            break;
        }
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = x;
    n++;
    cout <<"Larik setelah disisipkan: ";
    for (int = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}