#include <iostream>
#include <vector>
#include <cassert>
#include <stdexcept>
#include <random>
#include <string>
class Matris {
    std::vector<std::vector<int>> m;
    static size_t dim(int n){if(n<1||n>100)throw std::invalid_argument("Boyut 1-100 olmali");return static_cast<size_t>(n);}
public:
    Matris(int r=3,int c=3):m(dim(r),std::vector<int>(dim(c))){}
    void resize(int r,int c){m.assign(dim(r),std::vector<int>(dim(c)));}
    void setdeger(size_t r,size_t c,int v){m.at(r).at(c)=v;}
    int getdeger(size_t r,size_t c)const{return m.at(r).at(c);}
    void birimmatrisOlustur(){for(size_t i=0;i<m.size();i++)for(size_t j=0;j<m[i].size();j++)m[i][j]=(i==j);}
    void MatrisiDoldur(){for(auto& row:m)for(int& value:row)if(!(std::cin>>value))throw std::runtime_error("Gecersiz sayi");}
    void matrisiRastgeleDoldur(){std::mt19937 rng(42);std::uniform_int_distribution<int> values(0,9);for(auto& row:m)for(int& value:row)value=values(rng);}
    void rastgeledegerAt(){std::mt19937 rng(std::random_device{}());std::uniform_int_distribution<size_t> r(0,m.size()-1),c(0,m[0].size()-1);std::uniform_int_distribution<int> v(0,9);setdeger(r(rng),c(rng),v(rng));}
    void matrisgoster()const{for(const auto& row:m){for(int x:row)std::cout<<x<<' ';std::cout<<'\n';}}
};
int self_test(){Matris a(2,3); a.birimmatrisOlustur(); assert(a.getdeger(1,1)==1 && a.getdeger(0,2)==0);
    Matris b(a); b.setdeger(0,0,9); assert(a.getdeger(0,0)==1); b.resize(3,2); assert(b.getdeger(2,1)==0); a.matrisgoster(); return 0;}

int main(int argc,char** argv){
    if(argc>1 && std::string(argv[1])=="--self-test")return self_test();
    int r,c,value; char command;
    if(!(std::cin>>r>>c))return 1;
    try{
        Matris m(r,c);
        while(std::cout<<"1 Doldur | 2 Deger degistir | 3 Rastgele doldur | 4 Rastgele degistir | 5 Birim | 6 Cikis | 7 Yazdir | 9 Kopyala | S Boyut\n",std::cin>>command && command!='6'){
            try{
                switch(command){
                case '1':m.MatrisiDoldur();break;
                case '2':if(!(std::cin>>r>>c>>value))return 1;if(r<=0||c<=0)throw std::out_of_range("Gecersiz konum");m.setdeger(static_cast<size_t>(r-1),static_cast<size_t>(c-1),value);break;
                case '3':m.matrisiRastgeleDoldur();break;
                case '4':m.rastgeledegerAt();break;
                case '5':m.birimmatrisOlustur();break;
                case '7':m.matrisgoster();break;
                case '9':{Matris copy(m);copy.matrisgoster();break;}
                case 'S':if(!(std::cin>>r>>c))return 1;m.resize(r,c);break;
                default:std::cout<<"Gecersiz secim\n";
                }
            }catch(const std::exception& e){std::cerr<<e.what()<<'\n';if(!std::cin)return 1;}
        }
    }catch(const std::exception& e){std::cerr<<e.what()<<'\n';return 1;}
    return 0;
}
