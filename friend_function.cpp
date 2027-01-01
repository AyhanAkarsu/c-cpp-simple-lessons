#include<iostream>
using namespace std;

class friedfunction
{
private:
    string language;
    int number;
    char level;
public:
    friend void print(const friedfunction &print);
    friend bool operator != (const friedfunction &one, const friedfunction &two);
    friedfunction(string ulanguage, int unumber, char ulevel);
    friedfunction(const friedfunction &kopyala);
};
friedfunction::friedfunction(string ulanguage, int unumber, char ulevel)
{
    language = ulanguage;
    number = unumber;
    level = ulevel;
}
 void print(const friedfunction &print)
{
    cout<<print.language<<endl;
    cout<<print.number<<endl;
    cout<<print.level<<endl;
}
bool operator != (const friedfunction &one, const friedfunction &two)
{
    return (one.language != two.language || one.number != two.number || one.level != two.level);
}
 friedfunction::friedfunction(const friedfunction &kopya)
{
    language = kopya.language;
    number = kopya.number;
    level = kopya.level;
}

#include <cassert>
int main(){ friedfunction a("C++", 1, 'A'), b("C++", 2, 'A'), c(a);
    assert(a != b); assert(!(a != c)); print(a); }
