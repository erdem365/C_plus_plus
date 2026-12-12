
#include <iostream>
#include <algorithm>
using namespace std;

bool asalMi(int sayi) {
    if (sayi < 2)
        return false;

    for (int i = 2; i <= sayi / i; i++) {
        if (sayi % i == 0)
            return false;
    }

    return true;
}

int main() {
    const int N = 10;
    int sayilar[N];
    long long toplam = 0;
    int tek = 0, cift = 0;

    cout << "10 sayi giriniz:" << endl;

    for (int i = 0; i < N; i++) {
        cin >> sayilar[i];
        toplam += sayilar[i];

        if (sayilar[i] % 2 == 0)
            cift++;
        else
            tek++;
    }

    int enBuyuk = sayilar[0];
    int enKucuk = sayilar[0];

    for (int i = 1; i < N; i++) {
        if (sayilar[i] > enBuyuk)
            enBuyuk = sayilar[i];

        if (sayilar[i] < enKucuk)
            enKucuk = sayilar[i];
    }

    cout << "En buyuk sayi: " << enBuyuk << endl;
    cout << "En kucuk sayi: " << enKucuk << endl;
    cout << "Ortalama: " << (double)toplam / N << endl;
    cout << "Tek sayi adedi: " << tek << endl;
    cout << "Cift sayi adedi: " << cift << endl;

    cout << "Asal sayilar: ";

    for (int i = 0; i < N; i++) {
        if (asalMi(sayilar[i]))
            cout << sayilar[i] << " ";
    }

    sort(sayilar, sayilar + N);

    cout << "\nSiralanmis dizi: ";

    for (int i = 0; i < N; i++) {
        cout << sayilar[i] << " ";
    }

    cout << endl;

    return 0;
}
