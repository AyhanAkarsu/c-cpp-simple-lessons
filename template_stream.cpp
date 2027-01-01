#include <iostream>
#include <sstream>
#include <cassert>
template<class T> class deneme{
    T yas;
public:
    explicit deneme(T y):yas(y){}
    friend std::ostream& operator<<(std::ostream& out,const deneme& x){return out<<x.yas;}
    friend std::istream& operator>>(std::istream& in,deneme& x){return in>>x.yas;}
};
int main(){deneme<char> d('s');std::istringstream in("x");in>>d;std::ostringstream out;out<<d;assert(out.str()=="x");std::cout<<d<<'\n';}
