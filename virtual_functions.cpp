#include <iostream>

using namespace std;
class virtualdeneme
{
public:
    void virtual HayvanAyakasayisi(int sayi)
    {
        cout << "Hayvan ayak sayisi" << sayi << endl;
    }
};
class kopek : public virtualdeneme
{
    public:
    void HayvanAyakasayisi(int sayi) override
    {
        cout << "kopek ayak sayisi: " << sayi << endl;
    }
};
class horoz : public virtualdeneme
{
public:
    void HayvanAyakasayisi(int sayi) override
    {
        cout << "Horoz ayak sayisi: " << sayi << endl;
    }
};
int main()
{
    kopek kk;
    kk.HayvanAyakasayisi(4);
    horoz h;
    h.HayvanAyakasayisi(2);

    return 0;
}
