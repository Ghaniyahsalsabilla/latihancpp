#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
#include <fstream>
#include <map>

using namespace std;

void garis() {
	cout<<"========================================================"<< endl;
}
void line() {
    cout <<"________________________________________________________"<< endl;
}
void header() {
	cout <<"########################################################"<< endl;
	cout <<"##                  Mini Market GG                    ##"<< endl;
	cout <<"##                                                    ##"<< endl;
	cout <<"###                                                  ###"<< endl;
	cout <<"#####              WELCOME......!!!!!              #####"<< endl;
	cout <<"########################################################"<< endl;
}
void hitungDiskon(double &total_byr, double diskon_persen) {
   double diskon = (diskon_persen / 100) * total_byr;
   total_byr -= diskon;
   cout << fixed << setprecision(2);
   cout <<"                        Diskon               : Rp. "<< diskon << endl;
   cout <<"                        Total setelah diskon : Rp. "<< total_byr << endl;
}
int main() {
   int i, j;
   char lagi;
   string kode_k;
   string kasir;
   double total_byr = 0, bayar, kembali;
   double diskon_persen;
   string kode_brg[30], barang[30];
   char diskon;
   int harga[30], jml_bel[30];
   float sub_total[30];

   do {
   garis();
   header();
   garis();

   map<string, int> data_member;
   ifstream infile("member.txt");
   if (infile.is_open()) {
    string nomor;
    int poin;
    while (getline(infile, nomor, '|')) {
        infile >> poin;
        infile.ignore(10000, '\n');
        data_member[nomor] = poin;
    }
    infile.close();
}
   
do {
   cout <<"KODE KASIR"<< endl;
   cout <<"     1. 16560046 - Tokuno"<< endl;
   cout <<"     2. 14122345 - Maeda"<< endl;
   cout <<"Masukkan Kode Kasir[1/2]  : ";
   cin >> kode_k;

   if (kode_k == "1") {
    kasir = "Tokuno";
      break;
   } else if (kode_k == "2") {
    kasir = "Maeda";
      break;
   } else {
      cout <<"Kode salah!" << endl;
      cin.clear();
      cin.ignore(1000, '\n');
   }
   } while (true);
   
   int max_barang = 100;
   int jml_brg = 50;
   string daftar_brg[max_barang] = {
      "SKM Kaleng", "Sikat Gigi", "Sabun Mandi 825 mL", "Telur", "Pasta Gigi 160 gr",
      "Shampoo 170 mL", "Tissue 500 Sheets", "Kipas Angin Uap", "Buku Tulis", "Balon",
      "Sendok Makan", "Penggaris", "Sisir", "Boneka Kecil", "Lampu LED",
      "Kalkulator", "Beras 5kg", "Hand Sanitizer 500 mL", "Mie Gaga", "Sarden ABC",
      "Gula Pasir 1 kg", "Tepung Terigu 1 kg", "Gula Merah 1 kg", "Minyak Gorenng 1 L", "Garam 1 kg",
      "Tepung Maizena", "Teh Tong Tji", "Kerupuk Udang", "Selai Kacang", "Keju Cheddar",
      "Sosis 1 kg", "Kentang 1 kg", "Bihun", "Kecap Manis 520 mL", "Mayonaise",
      "Susu Kedelai", "Saos Sambal 1 kg", "Saos Tomat 340 mL", "Baking Powder", "Tepung Beras 1 kg",
      "Kopi", "Margarin", "Roti Tawar", "Obat Nyamuk 600 mL", "Madu 1 kg",
      "Sereal 170 gr", "Oatmeal 1 kg", "Gas Elpiji", "Nugget 450 gr", "Tumbler 9oz - 270 mL"
   };
   int daftar_harga[max_barang]= {
      18000,25000,25500,2000,24600,
      23000,18000,3000000,34000,12500,
      42180,3000,25000,35000,40000,
      47000,72000,49950,3500,10500,
      22500,13900,39000,137500,10600,
      16000,15500,41800,30900,26900,
      132200,27000,17000,43000,30500,
      51000,32500,12600,27000,15000,
      28000,98300,17500,50900,245000,
      23350,39700,187000,41500,395000
   };
char menu_brg;
do {
    cout <<"\n--Menu Barang--\n";
    cout <<"1. Edit Barang\n";
    cout <<"2. Hapus Barang (Discontinue)\n";
    cout <<"3. Tambah Barang Baru\n";
    cout <<"4. Input Barang\n";
    cout <<"5. Cari Barang \n";
    cout <<"Pilih menu (1-5): ";
    cin >> menu_brg;
    cin.ignore();

    if (cin.fail() || menu_brg < '1' || menu_brg > '5') {
        cout <<"Input tidak valid!\n";
        cin.clear();
        cin.ignore(10000, '\n');
        continue;
    }
   
    if (menu_brg =='1') {
        int edit;
        cout <<"Masukkan kode barang yang ingin diedit (1-"<< jml_brg <<"): ";
        cin >> edit;
        cin.ignore();
        if (edit >= 1 && edit <= jml_brg) {
            cout <<"Barang lama: "<< daftar_brg[edit-1]<< endl;
            cout <<"Harga lama: Rp "<< daftar_harga[edit-1]<< endl;
            cout <<"Barang baru: ";
            getline(cin, daftar_brg[edit-1]);
            cout <<"Harga baru: Rp ";
            cin >> daftar_harga[edit-1];
            cin.ignore();
            cout <<"Barang berhasil diedit\n";
        } else {
            cout <<"Kode barang tidak ditemukan\n";
        }
    } else if (menu_brg =='2') {
        int hapus;
        cout <<"Kode barang yang ingin dihapus (1-"<< jml_brg <<"): ";
        cin >> hapus;
        cin.ignore();
        if (hapus >= 1 && hapus <= jml_brg) {
            for (int x = hapus - 1; x < jml_brg-1; x++) {
                daftar_brg[x] = daftar_brg[x+1];
                daftar_harga[x] = daftar_harga[x+1];
            }
            jml_brg--;
            cout <<"Barang berhasil dihapus\n";
        } else {
            cout <<"Kode barang tidak ditemukan\n";
        }
    } else if( menu_brg == '3') {
        if (jml_brg < max_barang) {
            cout <<"Nama barang baru: ";
            getline(cin, daftar_brg[jml_brg]);
            cout <<"Harga barang baru: ";
            cin >> daftar_harga[jml_brg];
            cin.ignore();
            jml_brg++;
            cout <<"Barang baru berhasil ditambahkan\n";
        } else {
            cout <<"Daftar barang sudah penuh\n";
        }
    } else if(menu_brg == '5') {
        int cari;
        cout <<"Kode barang yang ingin dicari (1-" << jml_brg <<"): ";
        cin >> cari;
        if (cin.fail() || cari < 1 || cari > jml_brg) {
            cout <<"Input harus angka \n";
            cin.clear();
            cin.ignore(10000, '\n');
        } else {
            cout <<"Barang ditemukan:\n";
            cout << cari <<". "<< daftar_brg[cari - 1] << " - Rp "<<daftar_harga[cari - 1]<< endl;
        }
        cin.ignore(10000, '\n');
    }
} while (menu_brg != '4');

line();
cout <<"KODE BARANG\n";
line();
for (int idx = 0; idx < jml_brg; idx++) {
    cout << idx+1 <<". "<< left << setw(30) << daftar_brg[idx] <<" Rp "<< daftar_harga[idx] << endl;
}
line();
cout << endl;
   i = 1;
   while (true) {
    int kode;
    cout <<"Data Ke-"<< i <<endl;
   	cout <<"Kode Barang (1 - 50, 0 untuk selesai): ";
      cin >> kode;
      if(cin.fail()) {
        cout <<"Input harus angka!\n";
        cin.clear();
        cin.ignore(10000, '\n');
        continue;
      }
      if(kode == 0) break;
      if(kode < 1 || kode > 50) {
        cout <<"Kode barang hanya 1 sampai 50.\n";
        continue;
      }
      kode_brg[i] = to_string(kode);
      cout <<"Jumlah Beli          : ";
      cin >> jml_bel[i];
     line();
     i++;
   }
   j = i - 1;
    
   for(i = 1; i <= j; i++) {
    int idx = stoi(kode_brg[i]) - 1;
    if(idx >= 0 && idx <= jml_brg) {
        barang[i] = daftar_brg[idx];
        harga[i] = daftar_harga[idx];
    } else {
        barang[i] = "Kode salah";
        harga[i] = 0;
    }
   }
   garis();
   header();
   garis();
   cout <<"Nama Kasir        : "<< kasir << endl;
   garis();
   cout <<"No.| Nama                    |  Harga  | Jumlah |  Sub       \n";
   cout <<"   | Barang                  |         | Beli   |  Total     \n";
   garis();
   for(i = 1; i <= j; i++) {
      sub_total[i] = jml_bel[i] * harga[i];
      total_byr += sub_total[i];
      cout << left << setw(5) << i
           << left << setw(20) << barang[i]
           << right << setw(10) << harga[i]
           << right << setw(10) << jml_bel[i]
           << right << setw(12) <<sub_total[i] << endl;
   }
   garis();
   cout <<"                        Total Bayar          : Rp. "<< total_byr << endl;
   
   char member;
   int point = 0;
   string no_member;
   cout <<"                        Membership (Y/T)     : ";
   cin >> member;
   if (member == 'Y'|| member =='y') {
      cout <<"                        Nomor member         : ";
      cin >> no_member;
      point = total_byr / 10000;
      data_member[no_member] += point;
      cout <<"                        Poin anda            : "<< point << endl;
      cout <<"                        Total Poin anda      : "<< data_member[no_member] << endl;
   } else {
      cout <<"                        Tidak dapat point" << endl;
   }
   cout <<"                        Diskon (Y/T)         : ";
   cin >> diskon;
   if(diskon=='Y'||diskon=='y') {
      double diskon_persen;
      cout <<"                        Diskon (%)           : ";
      cin >> diskon_persen;
      hitungDiskon(total_byr, diskon_persen);
   }
   int metode;
   do {
    cout <<"Pilih metode pembayaran:\n";
    cout <<"1. Cash\n";
    cout <<"2. Qris\n";
    cout <<"3. Kartu Debit\n";
    cout <<"Masukkan pilihan (1 - 3): ";
    cin >> metode;
    if (cin.fail() || metode < 1 || metode > 3) {
        cout <<"Input tidak valid!\n";
        cin.clear();
        cin.ignore(10000, '\n');
    }
   } while (cin.fail() || metode < 1 || metode > 3);
    string nama_metode;
    if ( metode == 1) nama_metode = "Cash";
    else if (metode == 2) nama_metode = "Qris";
    else if (metode == 3) nama_metode = "Kartu Debit";
    cout <<"                       Metode pembayaran    : " << nama_metode << endl;
   do {
     cout <<"                      Uang Bayar           : Rp. "; 
   cin >> bayar;
   if (bayar < total_byr) {
    cout <<"Uang anda kurang!.\n";
   }
   } while (bayar < total_byr);
   kembali = bayar - total_byr;
   
   cout <<"                        Uang Kembali         : Rp. "<< kembali << endl;
   cout <<"*Terima Kasih telah berbelanja ditoko kami*\n";
   ofstream outfile("member.txt");
   for (auto &m : data_member) {
    outfile << m.first << "|" << m.second << endl;
   }
   outfile.close();
   cout <<"Input Lagi [Y/T] : "; 
   cin >> lagi;
   cin.ignore(10000, '\n');
   } while (lagi == 'Y' || lagi == 'y');  

return 0;
}