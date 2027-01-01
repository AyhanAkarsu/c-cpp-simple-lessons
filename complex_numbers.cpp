#include <iostream>
#include <cassert>
class KarmasikSayi {
    int gercek,sanal;
public:
    KarmasikSayi(int a,int b):gercek(a),sanal(b){}
    int getGercek()const{return gercek;} int getSanal()const{return sanal;}
    void setGercek(int a){gercek=a;} void setSanal(int b){sanal=b;}
    KarmasikSayi Toplama(const KarmasikSayi& b)const{return {gercek+b.gercek,sanal+b.sanal};}
    KarmasikSayi Cikarma(const KarmasikSayi& b)const{return {gercek-b.gercek,sanal-b.sanal};}
    void goster()const{std::cout<<gercek<<(sanal>=0?"+":"")<<sanal<<"j\n";}
};
int main(){KarmasikSayi a(2,-3),b(a); b.setSanal(5); auto c=b.Cikarma(a); auto d=b.Toplama(a);
    assert(c.getGercek()==0 && c.getSanal()==8); assert(d.getGercek()==4 && d.getSanal()==2); assert(a.getSanal()==-3); c.goster();d.goster();}
