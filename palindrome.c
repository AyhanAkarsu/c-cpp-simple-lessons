#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool isPalindrome(const char *str) {
    size_t len = strlen(str);
    for (size_t i=0; i<len/2; ++i)
        if(str[i]!=str[len-1-i]) return false;
    return true;
}
int main(void) {
    char str[256];
    if (!fgets(str,sizeof str,stdin)) return 1;
    str[strcspn(str,"\n")] = '\0';
    puts(isPalindrome(str) ? "Palindromdur" : "Palindrom degildir");
    return 0;
}
