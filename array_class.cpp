#include <iostream>
#include <vector>
#include <algorithm>
#include <cassert>
#include <string>
class Array {
    std::vector<int> dizi;
public:
    explicit Array(size_t capacity=5){dizi.reserve(capacity);}
    void ElemanEkle(int x){dizi.push_back(x);}
    bool indeksleCikar(size_t i){if(i>=dizi.size())return false;dizi.erase(dizi.begin()+i);return true;}
    bool ElemanCikar(int x){auto it=std::find(dizi.begin(),dizi.end(),x);if(it==dizi.end())return false;dizi.erase(it);return true;}
    bool ElemanBul(int x,size_t start=0)const{return start<dizi.size() && std::find(dizi.begin()+start,dizi.end(),x)!=dizi.end();}
    size_t getSize()const{return dizi.size();}
    void ElemanlariBastir()const{for(int x:dizi)std::cout<<x<<' ';std::cout<<'\n';}
};
int self_test(){Array a; a.ElemanEkle(2); a.ElemanEkle(5); a.ElemanEkle(2); Array b(a);
    assert(a.indeksleCikar(1)); assert(!a.indeksleCikar(8)); assert(a.ElemanCikar(2));
    assert(a.getSize()==1 && a.ElemanBul(2)); assert(b.getSize()==3); a.ElemanlariBastir(); return 0;}

int main(int argc,char** argv){
    if(argc>1 && std::string(argv[1])=="--self-test")return self_test();
    Array a; int choice, value; size_t index;
    while(std::cout<<"1 Ekle | 2 Indeksle sil | 3 Degerle sil | 4 Listele | 5 Bul | 6 Kopyala | 0 Cikis\n",std::cin>>choice && choice!=0){
        switch(choice){
        case 1: if(!(std::cin>>value))return 1; a.ElemanEkle(value); break;
        case 2: if(!(std::cin>>index))return 1; std::cout<<(a.indeksleCikar(index)?"Silindi":"Gecersiz indeks")<<'\n'; break;
        case 3: if(!(std::cin>>value))return 1; std::cout<<(a.ElemanCikar(value)?"Silindi":"Bulunamadi")<<'\n'; break;
        case 4: a.ElemanlariBastir(); break;
        case 5: if(!(std::cin>>value>>index))return 1; std::cout<<(a.ElemanBul(value,index)?"Bulundu":"Bulunamadi")<<'\n'; break;
        case 6: {Array copy(a);copy.ElemanlariBastir();break;}
        default:std::cout<<"Gecersiz secim\n";
        }
    }
    return 0;
}
