#include <iostream>
#include <stdexcept>
#include <cassert>
class Bolme {
public:
    static double Sonuc(double a,double b){
        if(b==0)throw std::domain_error("Payda sifir olamaz");
        if(a<0||b<0)throw std::invalid_argument("Negatif sayi");
        return a/b;
    }
};
int main(){assert(Bolme::Sonuc(6,2)==3); try{Bolme::Sonuc(6,0);return 1;}catch(const std::domain_error& e){std::cout<<e.what()<<'\n';}
    try{Bolme::Sonuc(-1,2);return 1;}catch(const std::invalid_argument& e){std::cout<<e.what()<<'\n';}
    double a,b;if(!(std::cin>>a>>b))return 1;try{std::cout<<Bolme::Sonuc(a,b)<<'\n';}catch(const std::exception& e){std::cout<<e.what()<<'\n';return 1;}}
