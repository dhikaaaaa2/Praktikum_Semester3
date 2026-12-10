// #include <stdio.h>

// void main()
// {
//     int B = 5, A;
//     A = B++;
//     printf("A = %d\n", A);
//     printf("B = %d", B);
// }



#include <stdio.h>

int main() {
    int r;
    float phi, luas;

    phi = 3.14;

    printf("Masukan jari-jari lingkaran (cm) : ");
    scanf("%i", &r);

    luas = phi * r * r;

    printf("Jadi luas lingkaran tersebut adalah : %5.2f \n", luas);
}
