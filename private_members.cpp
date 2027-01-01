#include <iostream>

using namespace std;

class student
{
private:
    string studentad, studentsoyisim;
public:
    void goster();
    void setisim(string ad)
    {
        studentad = ad;
    }
    void setsoyisim(string soyad)
    {
        studentsoyisim = soyad;
    }

};

void student::goster()
{
    cout << studentad << " " << studentsoyisim <<endl;
}



int main()
{
    student obje;
    obje.setisim("Ayhan");
    obje.setsoyisim("Akarsu");
    obje.goster();
}
