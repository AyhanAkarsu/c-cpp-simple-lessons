#include <iostream>
#include <sstream>
#include <cassert>
template<class T> class tIOo{
    T isim,sinif,yas;
public:
    tIOo(T i,T s,T y):isim(i),sinif(s),yas(y){}
    friend std::ostream& operator<<(std::ostream& o,const tIOo& t){return o<<t.isim<<' '<<t.sinif<<' '<<t.yas;}
    friend std::istream& operator>>(std::istream& i,tIOo& t){return i>>t.isim>>t.sinif>>t.yas;}
};
int main(){tIOo<int> t(1,2,3);std::istringstream in("4 5 6");in>>t;std::ostringstream out;out<<t;assert(out.str()=="4 5 6");std::cout<<t<<'\n';}
