#include<iostream>
#include<iostream>
using namespace std;

class inputoutput
{
private:
    string name;
    string surname;
    int age;
public:
    inputoutput(string uname, string usurname, int uage)
    {
        name = uname;
        surname = usurname;
        age = uage;
    }
    friend ostream& operator << (ostream&, const inputoutput&);
    friend istream& operator >> (istream&, inputoutput&);
};

ostream& operator << (ostream &o1, const inputoutput &o2)
{
    o1 << o2.name << endl
        << o2.surname << endl
        << o2.age << endl;
    return o1;
}
istream& operator >> (istream &o1, inputoutput &o2)
{
     o1 >> o2.name >> o2.surname >> o2.age;
     return o1;
}


using namespace std;

int main()
{
    inputoutput referans("Demo","Person",25);



    cout << referans << endl;
    cout << "***********" << endl;
    if (!(cin >> referans)) return 1;
    cout << "******" << endl;
    cout << referans;
    return 0;
}
