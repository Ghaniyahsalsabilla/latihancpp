#include <iostream>

void hitungFrekuensi(int arr[], int ukuran) {
    std::cout << "Frekuensi kemunculan elemen dalam larik:\n";
    for (int i = 0; i < ukuran; i++) {
        if (arr[i] == -1) continue; // Gunakan -1 sebagai penanda elemen yang sudah dihitung

        int count = 1;
        for (int j = i + 1; j < ukuran; j++) {
            if (arr[i] == arr[j]) {
                count++;
                arr[j] = -1; // Tandai elemen yang sudah dihitung
            }
        }
        std::cout << "Elemen " << arr[i] << " muncul " << count << " kali.\n";
    }
}

int main() {
    int arr[] = {3, 5, 3, 2, 8, 5, 3, 2, 8, 8};
    int ukuran = sizeof(arr) / sizeof(arr[0]);

    hitungFrekuensi(arr, ukuran);

    return 0;
}