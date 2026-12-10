#include <stdio.h>

void main()
{
    int N;
    printf("Masukkan Bilangan Bulat : ");
    scanf("%d", &N);

    if (N > 0)
        printf("N adalah Bilangan Positif");
    else
        printf("N bukan Bilangan Positif");
}