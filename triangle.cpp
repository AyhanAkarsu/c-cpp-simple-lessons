#include <iostream>
#include <cmath>
#include <stdexcept>
#include <cassert>
class ucgenolustur {
    double a,b,c;
public:
    ucgenolustur(double x,double y,double z):a(x),b(y),c(z){
        if(!std::isfinite(a)||!std::isfinite(b)||!std::isfinite(c)||a<=0||b<=0||c<=0||a+b<=c||a+c<=b||b+c<=a)throw std::invalid_argument("Gecersiz ucgen");
    }
    const char* cesit()const{return a==b&&b==c?"eskenar":(a==b||b==c||a==c?"ikizkenar":"cesitkenar");}
    double alan()const{double s=(a+b+c)/2;return std::sqrt(s*(s-a)*(s-b)*(s-c));}
};
int main(){assert(ucgenolustur(3,4,5).alan()==6); double a,b,c;if(!(std::cin>>a>>b>>c))return 1;
    try{ucgenolustur u(a,b,c);std::cout<<u.cesit()<<"\nAlan = "<<u.alan()<<'\n';}catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}}
