#include <iostream>

using namespace std;
template <class type>
type maxx(type a,type b)
{
    type maks;
    a>b ? maks = a : maks = b;
    return maks;
}

int main()
{
    cout <<maxx(8,10)<< endl;
    cout <<maxx(8.3,10.2)<< endl;
    cout <<maxx(string("z"),string("c"))<< endl;
    cout <<maxx(string("tahta"),string("kutu"))<< endl;
    return 0;
}
