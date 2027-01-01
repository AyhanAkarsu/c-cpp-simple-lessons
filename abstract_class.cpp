#include <iostream>
// Saf sanal fonksiyon ornegi, gercek parola veya kimlik bilgisi icermez.
class Abstract { public: virtual ~Abstract()=default; virtual void goster()const=0; };
class TipA:public Abstract {public:void goster()const override{std::cout<<"Demo A\n";}};
class TipB:public Abstract {public:void goster()const override{std::cout<<"Demo B\n";}};
class TipC:public Abstract {public:void goster()const override{std::cout<<"Demo C\n";}};
int main(){TipA a;TipB b;TipC c;const Abstract* arr[]={&a,&b,&c};for(auto p:arr)p->goster();}
