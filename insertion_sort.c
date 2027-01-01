#include <stdio.h>
#include <stdlib.h>
void insertionSort(int D[], int n)
{
    int j;
    int gecici;
    for(int i=0;i<n;i++)
    {
        j = i;
        while(j>0 && D[j]<D[j-1])
        {
            gecici = D[j];
            D[j] = D[j-1];
            D[j-1] = gecici;
            j--;
        }
    }
    printf("\nSiralanmis dizi: ");
    for(int i=0;i<n;i++)
    {
        printf(" %d ", D[i]);
    }
}
int main(void)
{
    int N;
    printf("Dizinin eleman sayisini giriniz: ");
    if (scanf("%d", &N) != 1 || N < 1 || N > 1000) return 1;
    printf("\nDizinin elemanlarini giriniz:\n");
    int dizi[1000];
    for(int i=0;i<N;i++)
    {
        if (scanf("%d", &dizi[i]) != 1) return 1;
    }
    printf("\nDizinin elemanlari: ");
    for(int i=0;i<N;i++)
    {
        printf(" %d ", dizi[i]);
    }
    insertionSort(dizi, N);
    return 0;
}
