#include <iostream>
using namespace std;

int main() {
    int size = 12;
    int array[size] = {4, 2, 4, 3, 6, 3, 3, 2, 6, 3, 1, 1};
    int frek[7] = {0};

    for (int i = 0; i < size; i++) {
        if (array[i]>= 1 && array[i] <= 6)
        frek[array[i]]++;
    }
    cout <<"Histogram: " << endl;
    for (int i = 1; i <= 6; i++) {
        cout << i << " " ;
        for (int j = 0; j < frek[i]; j++) {
            cout <<"*" ;
        }
  cout << endl;
    }
    return 0;

}