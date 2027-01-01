#include <iostream>
#include<iostream>

using namespace std;

class CagirmaC
{
private:
    string isim;
    string soyisim;
public:
    CagirmaC(string uisim, string usoyisim)
    {
        isim = uisim;
        soyisim = usoyisim;
    }
   virtual ~CagirmaC() = default;
   virtual void bastir()
    {
        cout << isim << endl << soyisim << endl;
    }
};
class CagirmaY : public CagirmaC
{
private:
    int id;
public:
    CagirmaY(string uisim, string usoyisim, int uid) : CagirmaC(uisim, usoyisim)
    {
        id = uid;
    }
    void bastir()
    {
        CagirmaC::bastir();
        cout << id << endl;
    }

};
  void cagirma1(CagirmaC &cagir)
    {
        cagir.bastir();
    }
    void cagirma2(CagirmaC *cagir)
    {
        cagir -> bastir();
    }
    void cagirma3(CagirmaC cagir)
    {
        cagir.bastir();
    }


using namespace std;

int main()
{
    CagirmaC c("ASdff", "dsfg");
    CagirmaY y("Adfsgds","Ssdv",123);

    cagirma1(c);
    cagirma1(y);

    cout << "\n----------" << endl;

    CagirmaC *a = new CagirmaC("Dfdkl","Exlkdf");
    CagirmaY *b = new CagirmaY("Vskj","Zcxjk",345);

    cagirma2(a);
    cagirma2(b);

    cout << "\n----------" << endl;

    cagirma3(c);
    cagirma3(y);
    delete a; delete b;
    return 0;
}
