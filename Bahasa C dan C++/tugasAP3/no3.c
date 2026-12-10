// #include "stdio.h"

// int main()
// {
//     int a = 5, b = 3;
//     printf("%d", a > b);
//     printf("\n%d", a >= b + 2);
//     printf("\n%d", a - 2 == 2 - b);
//     printf("\n%d", a / 2 <= b - 1);
//     printf("\n%d", b * 2 < b / 2);
//     printf("\n%d", a * b != b * a);
// }

#include <stdio.h>

void main() {
    int x, nilai;

    x = 5;
    nilai = ++x;
    printf("Nilai=%d, x=%d\n", nilai, x);

    nilai = x++;
    printf("Nilai=%d, x=%d\n", nilai, x);
}
