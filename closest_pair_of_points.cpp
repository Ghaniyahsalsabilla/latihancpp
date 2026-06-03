#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <limits>
using namespace std;

// Struktur untuk menyimpan titik 2D
struct Titik {
    double x, y;
};

// Fungsi menghitung jarak antara dua titik
double hitungJarak(Titik a, Titik b) {
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

// Mencari pasangan terdekat secara brute force (untuk jumlah titik <= 3)
pair<Titik, Titik> cariTerdekatBruteForce(vector<Titik>& titik, int kiri, int kanan) {
    double jarakTerpendek = numeric_limits<double>::max();
    pair<Titik, Titik> pasanganTerdekat;
    
    for(int i = kiri; i <= kanan; i++) {
        for(int j = i+1; j <= kanan; j++) {
            double jarak = hitungJarak(titik[i], titik[j]);
            if(jarak < jarakTerpendek) {
                jarakTerpendek = jarak;
                pasanganTerdekat = {titik[i], titik[j]};
            }
        }
    }
    return pasanganTerdekat;
}

// Mencari pasangan terdekat di strip tengah
pair<Titik, Titik> cariDiStrip(vector<Titik>& strip, double jarakMin) {
    double jarakTerpendek = jarakMin;
    pair<Titik, Titik> pasanganTerdekat;
    
    // Urutkan strip berdasarkan koordinat y
    sort(strip.begin(), strip.end(), [](Titik a, Titik b){ return a.y < b.y; });
    
    // Cek pasangan dalam strip
    for(int i = 0; i < strip.size(); i++) {
        // Hanya perlu cek maksimal 7 titik berikutnya
        for(int j = i+1; j < strip.size() && (strip[j].y - strip[i].y) < jarakTerpendek; j++) {
            double jarak = hitungJarak(strip[i], strip[j]);
            if(jarak < jarakTerpendek) {
                jarakTerpendek = jarak;
                pasanganTerdekat = {strip[i], strip[j]};
            }
        }
    }
    return pasanganTerdekat;
}

// Fungsi utama divide and conquer
pair<Titik, Titik> cariPasanganTerdekat(vector<Titik>& titik, int kiri, int kanan) {
    // Jika titik <= 3, gunakan brute force
    if(kanan - kiri + 1 <= 3) {
        return cariTerdekatBruteForce(titik, kiri, kanan);
    }
    
    // Bagi array menjadi dua bagian
    int tengah = kiri + (kanan - kiri)/2;
    
    // Cari pasangan terdekat di bagian kiri dan kanan
    auto pasanganKiri = cariPasanganTerdekat(titik, kiri, tengah);
    auto pasanganKanan = cariPasanganTerdekat(titik, tengah+1, kanan);
    
    // Cari jarak terpendek dari kedua bagian
    double jarakKiri = hitungJarak(pasanganKiri.first, pasanganKiri.second);
    double jarakKanan = hitungJarak(pasanganKanan.first, pasanganKanan.second);
    
    double jarakMin = min(jarakKiri, jarakKanan);
    auto pasanganTerdekat = (jarakKiri < jarakKanan) ? pasanganKiri : pasanganKanan;
    
    // Cari titik-titik di strip tengah
    vector<Titik> strip;
    double xTengah = titik[tengah].x;
    for(int i = kiri; i <= kanan; i++) {
        if(abs(titik[i].x - xTengah) < jarakMin) {
            strip.push_back(titik[i]);
        }
    }
    
    // Cek pasangan terdekat di strip
    auto pasanganStrip = cariDiStrip(strip, jarakMin);
    if(hitungJarak(pasanganStrip.first, pasanganStrip.second) < jarakMin) {
        return pasanganStrip;
    }
    
    return pasanganTerdekat;
}

int main() {
    vector<Titik> titik = {{1,1}, {3,4}, {7,8}, {4,3}, {2,2}};
    
    // Urutkan titik berdasarkan koordinat x
    sort(titik.begin(), titik.end(), [](Titik a, Titik b){ return a.x < b.x; });
    
    // Cari pasangan terdekat
    auto hasil = cariPasanganTerdekat(titik, 0, titik.size()-1);
    double jarak = hitungJarak(hasil.first, hasil.second);
    
    // Tampilkan hasil
    cout << "Pasangan terdekat: (" << hasil.first.x << "," << hasil.first.y << ") dan ("
         << hasil.second.x << "," << hasil.second.y << ")" << endl;
    cout << "Jarak: " << jarak << endl;
    
    return 0;
}