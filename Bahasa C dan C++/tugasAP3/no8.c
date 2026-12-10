#include <stdio.h>
#include <conio.h>

void main()
{
    int I, N;
    N = 2;
    for (I = 1; I < 5; I++)
    {
        N = N * 2;
        if (N > 16) continue;
        printf("%d", N);
        N = N + 1;
    }
}