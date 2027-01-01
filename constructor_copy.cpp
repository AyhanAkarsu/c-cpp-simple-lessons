#include <iostream>

using namespace std;

class student
{
private:
    string classAd,classSoyad;
public:
    student();
    ~student(); //desructer
    student(string,string); // parametreli constructor
    student(const student &oth);
    void goster();
    void setInformation(string isim,string soyisim)
    {
        classAd = isim;
        classSoyad = soyisim;
    }
};

student::student()
{
    classAd = "Ayhan";
    classSoyad = "Akarsu";
}
student::student(string isim,string soyisim)
{
    classAd = isim;
    classSoyad = soyisim;
}


void student::goster()
{
    cout<<"Isim: "<<classAd<<" Soyisim: "<<classSoyad<<endl;
}
student::student(const student &oth)  //kopyconstructor
{
    cout<<"kopya"<<endl;
    classAd = oth.classAd;
    classSoyad = oth.classSoyad;
}
student::~student()
{
    cout<<"desructur"<<endl;
}


int main()
{
    student obje;
    student objee;
    student obje3("Asd","Dsa");  // parametre alan constructor
    student obje4(obje3);         // kopyconstructor
    obje.goster();
    objee.setInformation("Ali","Veli");
    objee.goster();
    obje3.goster();
}
