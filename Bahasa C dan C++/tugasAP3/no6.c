#include <stdio.h>
#include <conio.h>

void main()
{
    int angka;
    printf("Masukkan angka integer yang anda inginkan : ");
    scanf("%d", &angka);

    if (angka > 0){
        printf("kamu memasukan angka besar dari 0");
        }
    else if (angka < 0){
        printf("kamu memasukkan angka kecil dari 0");
        }
    else{
        printf("kamu memasukkan angka 0");}
}