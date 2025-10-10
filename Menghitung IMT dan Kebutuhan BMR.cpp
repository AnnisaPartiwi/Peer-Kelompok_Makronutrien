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
       
        if (imt < 18.5){ 
            cout << "Kategori: Kekurangan berat badan\n";
        }else if (imt < 25){
            cout << "Kategori: Normal\n";
        }else if (imt < 30){
            cout << "Kategori: Kelebihan berat badan\n";
        }else{
            cout << "Kategori: Obesitas\n";
        }
        
        if (gender == L) {
            bmr = 10 * berat + 6.25 * tinggi - 5 * umur + 5;
        } else {
            bmr = 10 * berat + 6.25 * tinggi - 5 * umur - 161;
        }
    cout << "\n Pilih tingkat aktivitas:\n";
        cout << "1. Sangat ringan (jarang/tidak pernah olaharaga)\n";
        cout << "2. Ringan (1-3 kali/minggu)\n";
        cout << "3. Sedang (3-5 kali/minggu)\n";
        cout << "4. Berat (6-7 kali/minggu)\n";
        cout << "5. Sangat berat (2 kali latihan/hari)\n";
        cout << "Pilihan: ";
            cin >> aktivitas;

    double faktorAktivitas;
        switch (aktivitas){
            case 1: faktorAktivitas = 1.2; break;
            case 2: faktorAktivitas = 1.375; break;
            case 3: faktorAktivitas = 1.55; break;
            case 4: faktorAktivitas = 1.725; break;
            case 5: faktorAktivitas = 1.9; break;
            default: faktorAktivitas = 1.2; break;
        }
    kalori = bmr*faktorAktivitas;
        cout << "Kebutuhan Kalori Harian Anda: " << kalori << "kkal\n";
    return 0;
}
