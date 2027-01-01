#include <iostream>
 #include<iostream>
 using namespace std;

 template <class type>
 class TemplateClass{
 private:
     type a;
 public:
    TemplateClass(type data = type{}){
    a = data;
    }
    type geta(){
    return a;
    }
    type operator +(const TemplateClass&);
    type operator -(const TemplateClass&);
    void operator +=(type topla);
    void operator +=(const TemplateClass&);
 };

 template <class type>
 type TemplateClass<type>::operator+(const TemplateClass &topla){
 return a + topla.a;
 }
template <class type>
type TemplateClass<type>::operator-(const TemplateClass &cikar){
return a - cikar.a;
}
template <class type>
void TemplateClass<type>::operator+=(type toplaa)
{
    a += toplaa;
}
template <class type>
void TemplateClass<type>::operator+=(const TemplateClass &tt)
{
    a += tt.a;
}


using namespace std;

int main()
{
    TemplateClass<int> nesne1(3);
    TemplateClass<int> nesneT(4);
    TemplateClass<int> nesneC(9);
    TemplateClass<char> nesne2('A');
    TemplateClass<string> nesne3("AA");
    cout<<nesne1.geta()<<endl;
    cout<<nesne2.geta()<<endl;
    cout<<nesne3.geta()<<endl;
    cout<<nesne1 + nesneT<<endl;
    cout<<nesne1 - nesneC<<endl;
    cout<<"*************"<<endl;
    nesne1 += 5;
    nesneC += nesneT;
    cout<<nesne1.geta()<<endl;
    cout<<nesneC.geta()<<endl;
    return 0;
}
