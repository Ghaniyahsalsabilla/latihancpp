#include <iostream>
using namespace std;

void nilai(){
    string nama;
    int nim;
    string jurusan;
    float ipk;
    string pujian[4] = {"Sangat Memuaskan", "Memuaskan", "Baik", "Kurang Memuaskan"};
    
    /* KETERANGAN PUJIAN:
    3.75-4.00 sangat memuaskan
    3.50-3.74 memuaskan
    3.00-3.49 baik
    <3.00 kurang memuaskan 
    */
 
    cout << "Masukkan nama mahasiswa: ";
    cin >> nama;
    cout << "Masukkan NIM: ";
    cin >> nim;
    cout << "Masukkan jurusan: ";
    cin >> jurusan;
    cout << "Masukkan IPK: ";
    cin >> ipk;
    
    if (ipk <3.00){
        cout << "IPK anda " << pujian[3] << endl;
    }else if (ipk >= 3.00 && ipk < 3.50){
        cout << "IPK anda " << pujian[2] << endl;
    }else if (ipk >= 3.50 && ipk < 3.75){
        cout << "IPK anda " << pujian[1] << endl;
    }else if (ipk >= 3.75 && ipk <= 4.00){
        cout << "IPK anda " << pujian[0] << endl;
    }
}
int main(){
    nilai();
}