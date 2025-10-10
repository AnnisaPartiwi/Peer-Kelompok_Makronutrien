#include <iostream>
using namespace std;

int main() {
    double berat, tinggi, imt, bmr, kalori;
    int umur, gender, aktivitas;
    char ulang;

    do{
        cout << "\n Mengukur IMT & Kalori Untuk Rekomendasi Kesehatan \n";
        cout << "HASIL DARI REKOMENDASI KSLORI HARIAN INI HANYA SEKEDAR PERKIRAAN";
        cout << " KONSULTASIKAN KE AHLI GIZI UNTUK REKOMENDASI YANG PASTI!";
        cout << "Masukkan berat badan (kg) : ";
        cin >> berat;
        cout << "Masukkan tinggi badan (cm): ";
        cin >> tinggi;
        cout << "Masukkan umur (tahun) : ";
        cin >> umur;
        cout << "Jenis kelamin (L = pria, P = wanita) : ";
        cin >> gender;

        double tinggiMeter = tinggi / 100.0;
        imt = berat / (tinggiMeter * tinggiMeter);
        cout << "\nHasil IMT Anda: " << imt << endl;
        if (imt < 18.5) cout << "Kategori: Kekurangan berat badan\n";
        else if (imt < 25) cout << "Kategori: Normal\n";
        else if (imt < 30) cout << "Kategori: Kelebihan berat badan\n";
        else cout << "Kategori: Obesitas\n";
        
        if (gender == 1) {
            bmr = 10 * berat + 6.25 * tinggi - 5 * umur + 5;
        } else {
            bmr = 10 * berat + 6.25 * tinggi - 5 * umur - 161;
        }
            
    return 0;
}
