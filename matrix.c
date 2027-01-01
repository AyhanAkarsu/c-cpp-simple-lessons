#include <stdio.h>
enum { N=5 };
void bastir(int m[N][N]) {
    for(int i=0;i<N;i++){for(int j=0;j<N;j++) printf("%d ",m[i][j]); puts("");}
}
void transpoz(int m[N][N]) {
    for(int i=0;i<N;i++) for(int j=i+1;j<N;j++) {
        int t=m[i][j]; m[i][j]=m[j][i]; m[j][i]=t;
    }
}
int simetrik(int m[N][N]) {
    for(int i=0;i<N;i++) for(int j=i+1;j<N;j++) if(m[i][j]!=m[j][i]) return 0;
    return 1;
}
int diagonal(int m[N][N]) {
    for(int i=0;i<N;i++) for(int j=0;j<N;j++) if(i!=j && m[i][j]!=0) return 0;
    return 1;
}
int main(void){
    int m[N][N], choice;
    puts("25 sayi giriniz:");
    for(int i=0;i<N;i++) for(int j=0;j<N;j++) if(scanf("%d",&m[i][j])!=1) return 1;
    puts("1: Yazdir 2: Transpoz 3: Simetri 4: Diagonal 5: Cikis");
    while(scanf("%d",&choice)==1 && choice!=5){
        switch(choice){
        case 1: bastir(m); break;
        case 2: transpoz(m); bastir(m); break;
        case 3: puts(simetrik(m)?"Simetrik":"Simetrik degil"); break;
        case 4: puts(diagonal(m)?"Diagonal":"Diagonal degil"); break;
        default: puts("Gecersiz secim");
        }
    }
    return 0;
}
