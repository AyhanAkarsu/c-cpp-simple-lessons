#include <iostream>
using namespace std;

class operatorOverloading
    {
    private:
        int age;
        string name;
        string surname;
    public:
        int getAge() const { return age; }
        operatorOverloading(string username = "", string usersurname = "", int userage = 1)
            {
                name = username;
                surname = usersurname;
                age = userage;
            }
        void printer();
       bool operator == (const operatorOverloading &equls);
       void operator ++ ();
       void operator ++ (int);
       void operator += (int);
    };
    void operatorOverloading::printer()
    {
        cout<<name<<endl;
        cout<<surname<<endl;
        cout<<age<<endl;
    }
    bool operatorOverloading::operator == (const operatorOverloading &equls)
    {
        if(name == equls.name && surname == equls.surname){
            return true;
        }
        else{
            return false;
        }
    }
    void operatorOverloading::operator ++ ()
    {
        age += 1;
    }
    void operatorOverloading::operator ++ (int)
    {
        age += 1;
    }
    void operatorOverloading::operator += (int amount)
    {
        age += amount;
    }

#include <cassert>
int main(){operatorOverloading a("Demo","Person",20);
    ++a; a++; a+=3; assert(a.getAge()==25); a.printer();}
