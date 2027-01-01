#include <stdio.h>
#include <stdlib.h>
void selectionsort(int D[], int n)
{
    int konum;
    int gecici;
    for(int i = 0; i<(n-1); i++)
    {
        konum = i;
        for(int j = i+1; j<n; j++)
            {
                if(D[konum]>D[j])
                {
                    konum = j;
                }
            }
            if(konum != i)
            {
                gecici = D[i];
                D[i] = D[konum];
                D[konum] = gecici;
            }
    }
    printf("\nDizinin siralanmis hali: ");
    for(int i = 0;i<n;i++)
    {
        printf(" %d ",D[i]);
    }
}
int main(void)
{
    int N;
    printf("Dizi eleman sayisini giriniz: ");
    if (scanf("%d", &N) != 1 || N < 1 || N > 1000) return 1;
    int dizi[1000];
    printf("Dizi elemanlarini giriniz: ");
    for(int i = 0; i<N; i++)
    {
        if (scanf("%d", &dizi[i]) != 1) return 1;
    }
    printf("Dizi elemanlari");
    for(int i = 0;i<N; i++)
        {
            printf(" %d ",dizi[i]);
        }
    selectionsort(dizi, N);
    return 0;
}
