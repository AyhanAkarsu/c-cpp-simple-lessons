#include <iostream>

using namespace std;

class calisanlar
{
private:
    string isim;
    string soyisim;
    int mas;
public:
    int getmas(int A)
    {
        mas += A;
        return mas;
    }
    calisanlar(string uisim, string usoyisim , int umas)
    {
        isim = uisim;
        soyisim = usoyisim;
        mas = umas;
    }
    void print()
    {
        cout << isim << endl;
        cout << soyisim << endl;
        cout << mas << endl;
    }
};

class yonetici : public calisanlar
{
private:
    string depertman;
public:
    yonetici(string uisim, string usoyisim, int umas, string udepertman) :calisanlar(uisim,usoyisim,umas){
    depertman = udepertman;
    }
    void print()
    {
        calisanlar::print();
        cout << depertman << endl;
    }
    void mA()
    {
        cout << "Arttirmak istediginiz tutari giriniz: ";
        int tutar;
        if (!(cin >> tutar)) return;
        cout << "Mas arttilirdi: " << calisanlar::getmas(tutar) << endl;
    }
};

int main()
{
    calisanlar *c;
    yonetici d("Demo","Person",100000,"All");
    c = &d;
    c -> print();
    d.print();
    cout << c -> getmas(20) << endl;
    d.mA();
    return 0;
}
