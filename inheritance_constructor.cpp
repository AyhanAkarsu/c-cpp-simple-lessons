#include <iostream>



using namespace std;
class Ozellikler
{
private:
    string marka;
    string renk;
    int yil;
public:
    Ozellikler(string k_marka, string k_renk, int k_yil);
    void print();
};
Ozellikler::Ozellikler(string k_marka, string k_renk, int k_yil)
{
    marka = k_marka;
    renk = k_renk;
    yil = k_yil;
}
void Ozellikler::print()
{
    cout << marka << endl << renk << endl << yil << endl;
}
class Ozellestir : public Ozellikler
{
private:
    int MotorHacmi;
public:
    Ozellestir(string k_marka, string k_renk, int k_yil, int k_MotorHacmi) : Ozellikler(k_marka, k_renk, k_yil)
    {
        MotorHacmi = k_MotorHacmi;
    }
    void print()
    {
        Ozellikler::print();
        cout << MotorHacmi << endl;
    }
};
int main()
{
    Ozellestir o("Dodge","kirmizi", 1966, 7000);
    o.print();
    string s= "1234";
    int toplam = 0;
    for(size_t i = 0; i < s.length(); i++)
    {
        cout << s[i] << " ";
        toplam += s[i] - '0';
    }
    cout << "\n" << toplam;
    return 0;
}
