#include <iostream>
using namespace std;
class person
{
private:
    string name;
    string surname;
public:
    person(string username, string usersurname)
    {
        name = username;
        surname = usersurname;
        cout<<"Person conts complate"<<endl;
    }
    string getname()
    {
        return name;
    }
    string getsurname()
    {
        return surname;
    }
    void setname(string username)
    {
        name = username;
    }
    void setsurname(string usersurname)
    {
        surname = usersurname;
    }
    void print()
    {
        cout<<name<<" "<<surname<<endl;
    }
};
class student:public person
{
private:
    string bolum;
    int puan;
public:
    student(string name, string surname,string sbolum,int spuan):person(name, surname)
    {
        puan = spuan;
        bolum = sbolum;
        cout<<"student cont complate"<<endl;
    }
    void setpuan(int spuan)
    {
        puan = spuan;
    }
    void setbolum(string sbolum)
    {
        bolum = sbolum;
    }
    int getpuan()
    {
        return puan;
    }
    string getbolum()
    {
        return bolum;
    }
    void print()
    {
        person::print();
        cout<<bolum<<" "<<puan<<endl;
    }
};
class teacher:public person
{
private:
    int state;
public:
    teacher(string name, string surname, int tstate):person(name, surname)
    {
        state = tstate;
        cout<<"teacher conts complate"<<endl;
    }
    int getstate()
    {
        return state;
    }
    void setstate(int tstate)
    {
        state = tstate;
    }
    void print()
    {
        person::print();
        if(state < 50)
        {
            cout<<"False"<<endl;
        }
        else
        {
            cout<<"Pass"<<endl;
        }
    }
};


using namespace std;

int main()
{
    person p("Ali","Veli");
    p.print();
    student s("s", "ss", "sss", 3);
    s.print();
    teacher t("t","tt",40);
    t.print();
    return 0;
}
