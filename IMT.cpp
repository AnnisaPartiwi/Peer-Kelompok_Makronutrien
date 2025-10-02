#include <iostream>
using namespace std;

int main() {
    double berat;
    double tinggi;
    double imt;
    
    cout << "Masukkan berat badan (Kg): ";
    cin >> berat;
    
    cout << "Masukkan tinggi badan (Cm): ";
    cin >> tinggi;
    
    tinggi = tinggi/100;
    imt = berat / (tinggi * tinggi);

    cout << "Nilai IMT = " << imt << endl;

    if (imt < 18.5) {
        cout << "Kategori: Berat badan kurang" << endl;
    } else if (imt >= 18.5 && imt < 25) {
        cout << "Kategori: Normal" << endl;
    } else if (imt >= 25 && imt < 30) {
        cout << "Kategori: Kelebihan berat badan" << endl;
    } else {
        cout << "Kategori: Obesitas" << endl;
    }

    return 0;
}