#include <stdio.h>
#include <ctype.h>
int main(void) {
    char dizi[1024];
    unsigned counts[26]={0};
    puts("Cumleyi giriniz:");
    if (!fgets(dizi,sizeof dizi,stdin)) return 1;
    for (const unsigned char *p=(const unsigned char*)dizi; *p; ++p) {
        int c=tolower(*p);
        if (c>='a' && c<='z') ++counts[c-'a'];
    }
    for(int i=0;i<26;++i) if(counts[i]) printf("%c: %u\n",'a'+i,counts[i]);
    return 0;
}
