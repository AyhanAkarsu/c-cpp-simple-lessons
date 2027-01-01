#include <stdio.h>
#include <stdlib.h>
void bubblesort(int NN[],int n)
{
    int gecici;
    for(int i= 0; i<(n-1); i++)
        {
            for(int j = 0; j<n-1-i; j++)
                {
                    if(NN[j]>NN[j+1])
                    {
                        gecici = NN[j];
                        NN[j] = NN[j+1];
                        NN[j+1] = gecici;
                    }
                }
        }
    printf("\nSiralanmis sayilar: ");
    for(int x = 0; x<n; x++)
    {
        printf(" %d ", NN[x]);
    }
}
int main(void)
{
    int N;
    printf("Kac tane sayi siralayacaksiniz: ");
    if (scanf("%d", &N) != 1 || N < 1 || N > 1000) return 1;
    int dizi[1000];
    printf("Siralamak istediğiniz sayilari giriniz\n");
    for(int i = 0; i<N; i++)
    {
        if (scanf("%d", &dizi[i]) != 1) return 1;
    }
    printf("Girilen sayiilar: ");
    for(int i = 0; i<N; i++)
        {
            printf(" %d ", dizi[i]);
        }
    bubblesort(dizi, N);
    return 0;
}
