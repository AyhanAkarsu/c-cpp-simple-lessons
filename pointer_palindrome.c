#include <stdio.h>
#include <string.h>
int main(void) {
    char cumle[100];
    if (!fgets(cumle,sizeof cumle,stdin)) return 1;
    cumle[strcspn(cumle,"\n")] = '\0';
    const char *p2=cumle, *p1=cumle+strlen(cumle);
    int karsilastir=1;
    while(p2<p1) {
        --p1;
        if (*p2 != *p1) { karsilastir=0; break; }
        ++p2;
    }
    puts(karsilastir ? "Palindromdur" : "Palindrom degildir");
    return 0;
}
