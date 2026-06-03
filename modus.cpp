#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> data = {4, 4, 4, 5, 5, 5, 6, 6, 9, 9, 10, 10};
    int modus = data[0];
    int frek_modus = 1;
    int i = 0;

    while (i < data.size()) {
        int nilai = data[i];
        int frek = 0;
        while (i < data.size() && data[i] == nilai) {
            frek++;
            i++;
        }
        if(frek > frek_modus) {
            frek_modus = frek;
            modus = nilai;
        }
    }
    cout <<"Modus: "<< modus <<" (muncul " << frek_modus <<" kali)"<< endl;
    return 0;
}