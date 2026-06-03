#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>

using namespace std;

void garis() {
	cout<<"========================================================"<< endl;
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
   cout <<"KODE KASIR"<< endl;
   cout <<"     1. 16560046 - Tokuno"<< endl;
   cout <<"     2. 14122345 - Maeda"<< endl;
   cout <<"Masukkan Kode Kasir[1/2]  : ";
   cin >> kode_k;

   if (kode_k == "1") {
      cout <<"     1. 16560046 - Tokuno" << endl;
   } else if (kode_k =="2") {
      cout <<"     2. 14122345 - Maeda" << endl;
   } else {
      cout <<"Kode salah!" << endl;
   }
   cout <<"Jumlah item       : ";
   cin >> j;
   
   header();
   cout<<"KODE BARANG";
   garis();
   cout <<"1. Susu Segar     [S]"<< endl;
   cout <<"2. Sikat Gigi     [G]"<< endl;
   cout <<"3. Sabun Mandi    [M]"<< endl;
   cout <<"4. Telur          [T]"<< endl;
   cout <<"5. Pasta Gigi     [P]"<< endl;
   cout <<"6. Shampo         [H]"<< endl;
   cout <<"7. Tissue         [U]"<< endl;
   cout <<"8. Kipas Angin Uap[K]"<< endl;
   cout <<"9. Buku Tulis     [B]"<< endl;
   cout <<"10. Balon         [A]"<< endl;
   cout <<"11. Sendok Makan  [E]"<< endl;
   cout <<"12. Penggaris     [N]"<< endl;
   cout <<"13. Sisir         [R]"<< endl;
   cout <<"14. Boneka Kecil  [O]"<< endl;
   cout <<"15. Lampu LED     [L]"<< endl;
   cout <<"16. Kalkulator    [KL]"<< endl;
   cout <<"17. Beras 5kg     [BR]"<< endl;
   cout <<"18. Hand Sanitizer[Z]"<< endl;
   cout <<"19. Mie Gaga      [MG]"<< endl;
   cout <<"20. Sarden ABC    [V]"<< endl;
   cout <<"21. Gula Pasir    [GP]"<< endl;
   cout <<"22. Tepung Terigu [C]"<< endl;
   cout <<"23. Gula Merah    [GM]"<< endl;
   cout <<"24. Minyak Goreng [X]"<< endl;
   cout <<"25. Garam         [D]"<< endl;
   cout <<"26. Tepung Maizena[TM]"<< endl;
   cout <<"27. Teh Tong Tji  [J]"<< endl;
   cout <<"28. Kerupuk Udang [KU]"<< endl;
   cout <<"29. Selai Kacang  [SK]"<< endl;
   cout <<"30. Keju Cheddar  [Q]"<< endl;
   cout <<"31. Sosis         [SS]"<< endl;
   cout <<"32. Kentang       [W]"<< endl;
   cout <<"33. Bihun         [BN]"<< endl;
   cout <<"34. Kecap Manis   [KM]"<< endl;
   cout <<"35. Mayonaise     [MY]"<< endl;
   cout <<"36. Susu Kedelai  [Sk]"<< endl;
   cout <<"37. Saos Sambal   [SM]"<< endl;
   cout <<"38. Saos Tomat    [ST]"<< endl;
   cout <<"39. Baking Powder [BP]"<< endl;
   cout <<"40. Tepung Beras  [TB]"<< endl;
   cout <<"41. Kopi          [KP]"<< endl;
   cout <<"42. Margarin      [MR]"<< endl;
   cout <<"43. Roti Tawar    [RT]"<< endl;
   cout <<"44. Obat Nyamuk   [ON]"<< endl;
   cout <<"45. Madu          [MZ]"<< endl;
   cout <<"46. Sereal        [SR]"<< endl;
   cout <<"47. Oatmeal       [OT]"<< endl;
   cout <<"48. Gas Elpiji    [GE]"<< endl;
   cout <<"49. Nugget        [NG]"<< endl;
   cout <<"50. Tumbler       [TB]"<< endl;
   garis();
   cout << endl;

   for(i = 1; i <= j; i++) {
   	cout <<"Data Ke-"<< i <<endl;
   	cout <<"Kode Barang          : ";
      cin >> kode_brg[i];
      transform(kode_brg[i].begin(), kode_brg[i].end(), kode_brg[i].begin(), ::toupper);
      cout <<"Jumlah Beli          : ";
      cin >> jml_bel[i];
     garis();
   } 
   for(i = 1; i <= j; i++) {
   	if(kode_brg[i]=="S") {
      	barang[i]="Susu Segar";
         harga[i]=45000;
      } else if(kode_brg[i]=="G") {
      	barang[i]="Sikat Gigi";
         harga[i]=75000;
      } else if(kode_brg[i]=="M") {
			barang[i]="Sabun Mandi";
         harga[i]=15000;
      } else if(kode_brg[i]=="T") {
			barang[i]="Telur";
         harga[i]=2000;
      } else if(kode_brg[i]=="P") {
			barang[i]="Pasta Gigi";
         harga[i]=10000;
      } else if(kode_brg[i]=="H") {
		   barang[i]="Shampo";
         harga[i]=13000;
      } else if(kode_brg[i]=="U") {
         barang[i]="Tissue";
         harga[i]=18000;
      } else if(kode_brg[i]=="K") {
         barang[i]="Kipas Angin Uap";
         harga[i]=3000000;
      } else if(kode_brg[i]=="B") {
         barang[i]="Buku Tulis";
         harga[i]=34000;
      } else if(kode_brg[i]=="A") {
         barang[i]="Balon";
         harga[i]=12500;
      } else if(kode_brg[i]=="E") {
         barang[i]="Sendok Makan";
         harga[i]=42180;
      } else if(kode_brg[i]=="N") {
         barang[i]="Penggaris";
         harga[i]=3000;
      } else if(kode_brg[i]=="R") {
         barang[i]="Sisir";
         harga[i]=25000;
      } else if(kode_brg[i]=="O") {
         barang[i]="Boneka Kecil";
         harga[i]=35000;
      } else if(kode_brg[i]=="L") {
         barang[i]="Lampu LED";
         harga[i]=40000;
      } else if(kode_brg[i]=="KL") {
         barang[i]="Kalkulator";
         harga[i]=47000;
      } else if(kode_brg[i]=="BR") {
         barang[i]="Beras 5kg";
         harga[i]=72000;
      } else if(kode_brg[i]=="Z") {
         barang[i]="Hand Sanitizer";
         harga[i]=56610;
      } else if(kode_brg[i]=="MG") {
         barang[i]="Mie Gaga";
         harga[i]=3500;
      } else if(kode_brg[i]=="V") {
         barang[i]="Sarden ABC";
         harga[i]=10500;
      } else if(kode_brg[i]=="GP") {
         barang[i]="Gula Pasir";
         harga[i]=22000;
      } else if(kode_brg[i]=="C") {
         barang[i]="Tepung Terigu";
         harga[i]=14000;
      } else if(kode_brg[i]=="GM") {
         barang[i]="Gula Merah";
         harga[i]=27500;
      } else if(kode_brg[i]=="X") {
         barang[i]="Minyak Sayur";
         harga[i]=134950;
      } else if(kode_brg[i]=="D") {
         barang[i]="Garam";
         harga[i]=10600;
      } else if(kode_brg[i]=="TM") {
         barang[i]="Tepung Maizena";
         harga[i]=16000;
      } else if(kode_brg[i]=="J") {
         barang[i]="Teh Tong Tji";
         harga[i]=15500;
      } else if(kode_brg[i]=="KU") {
         barang[i]="Kerupuk Udang";
         harga[i]=41800;
      } else if(kode_brg[i]=="SK") {
         barang[i]="Selai Kacang";
         harga[i]=30900;
      } else if(kode_brg[i]=="Q") {
         barang[i]="Keju Cheddar";
         harga[i]=26900;
      } else if(kode_brg[i]=="SS") {
         barang[i]="Sosis";
         harga[i]=145600;
      } else if(kode_brg[i]=="W") {
         barang[i]="Kentang";
         harga[i]=24000;
      } else if(kode_brg[i]=="BN") {
         barang[i]="Bihun";
         harga[i]=17000;
      } else if(kode_brg[i]=="KM") {
         barang[i]="Kecap Manis";
         harga[i]=43000;
      } else if(kode_brg[i]=="MY") {
         barang[i]="Mayonaise";
         harga[i]=30500;
      } else if(kode_brg[i]=="SK") {
         barang[i]="Susu Kedelai";
         harga[i]=51000;
      } else if(kode_brg[i]=="SM") {
         barang[i]="Saos Sambal";
         harga[i]=35700;
      } else if(kode_brg[i]=="ST") {
         barang[i]="Saos Tomat";
         harga[i]=32000;
      } else if(kode_brg[i]=="BP") {
         barang[i]="Baking Powder";
         harga[i]=27000;
      } else if(kode_brg[i]=="TB") {
         barang[i]="Tepung Beras";
         harga[i]=15000;
      } else if(kode_brg[i]=="KP") {
         barang[i]="Kopi";
         harga[i]=28000;
      } else if(kode_brg[i]=="MR") {
         barang[i]="Margarin";
         harga[i]=98300;
      } else if(kode_brg[i]=="RT") {
         barang[i]="Roti Tawar";
         harga[i]=17500;
      } else if(kode_brg[i]=="ON") {
         barang[i]="Obat Nyamuk";
         harga[i]=50900;
      } else if(kode_brg[i]=="MZ") {
         barang[i]="Madu";
         harga[i]=245000;
      } else if(kode_brg[i]=="SR") {
         barang[i]="Sereal";
         harga[i]=25350;
      } else if(kode_brg[i]=="OT") {
         barang[i]="Oatmeal";
         harga[i]=62500;
      } else if(kode_brg[i]=="GE") {
         barang[i]="Gas Elpiji";
         harga[i]=187000;
      } else if(kode_brg[i]=="NG") {
         barang[i]="Nugget";
         harga[i]=40000;
      } else if(kode_brg[i]=="TB") {
         barang[i]="Tumbler";
         harga[i]=515000;
      }
      else {
      	barang[i]="Kode Salah";
			harga[i]=0;
      }
   }
   garis();
   header();
   garis();
   cout <<"Nama Kasir        : "<< kasir << endl;
   garis();
   cout <<"No.| Nama          |  Harga  | Jumlah |    Sub       \n";
   cout <<"   | Barang        |         | Beli   |    Total     \n";
   garis();
   for(i = 1; i <= j; i++) {
      sub_total[i] = jml_bel[i] * harga[i];
      total_byr += sub_total[i];
      cout << left << setw(5) << i
           << left << setw(15) << barang[i]
           << right << setw(8) << harga[i]
           << right << setw(6) << jml_bel[i]
           << right << setw(15) <<sub_total[i] << endl;
   }
   garis();
   cout <<"                        Total Bayar          : Rp. "<< total_byr << endl;
   char member;
   int point;
   cout <<"                        Membership (Y/T)     : ";
   cin >> member;
   if (member == 'Y'|| member =='y') {
      point = total_byr / 10000;
      cout <<"                        Point didapatkan     : "<< point << endl;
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
   cout <<"                        Uang Bayar           : Rp. "; 
   cin >> bayar;
   kembali = bayar - total_byr;
   cout <<"                        Uang Kembali         : Rp. "<< kembali << endl;
   cout <<"*Terima Kasih telah berbelanja ditoko kami*\n";
   cout <<"Input Lagi [Y/T] : "; 
   cin >> lagi;

} while (lagi=='Y'||lagi=='y');
   	
return 0;
}