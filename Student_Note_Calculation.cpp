
#include <iostream>
#include <string>
using namespace std;

int main() {
    string isim;
    double vize, finalNotu, ortalama;

    cout << "Ogrenci adi: ";
    getline(cin, isim);

    cout << "Vize notu: ";
    cin >> vize;

    cout << "Final notu: ";
    cin >> finalNotu;

    if (vize < 0 || vize > 100 ||
        finalNotu < 0 || finalNotu > 100) {
        cout << "Gecersiz not!" << endl;
        return 1;
    }

    ortalama = vize * 0.4 + finalNotu * 0.6;

    cout << "\nOgrenci: " << isim << endl;
    cout << "Ortalama: " << ortalama << endl;

    if (ortalama >= 50) {
        cout << "Durum: Gecti" << endl;
    } else {
        cout << "Durum: Kaldi" << endl;
    }

    return 0;
}
