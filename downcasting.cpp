#include <iostream>

using namespace std;

class downcasting
{
private:
    string ad;
    string soyad;
public:
    downcasting(string uad, string usoyad)
    {
        ad = uad;
        soyad = usoyad;
    }
    virtual ~downcasting() = default;
    virtual void print()
    {
        cout << ad << endl << soyad << endl;
    }
};
class yonetici : public downcasting
{
private:
    int mas;
public:
    yonetici(string uad, string usoyad, int umas) : downcasting(uad, usoyad)
    {
        mas = umas;
    }
   virtual void print()
    {
        downcasting::print();
        cout << mas << endl;
    }
    void maszam()
    {
        mas += 200;
    }
};

int main()
{
   downcasting *deneme;
   yonetici s("Asdasf","Adssdf",200000);
   deneme = &s;
   yonetici *s2 = dynamic_cast<yonetici*>(deneme);
   if (!s2) return 1;
   s2->maszam();
   deneme->print();


    return 0;
}
