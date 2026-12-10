#include <stdio.h>
#include <conio.h>

void inputData(int a[], int n){
    int i;
    for(i = 0; i < n; i++){
        printf("ENTER ELEMENT [%d] : ", i);
        scanf("%d", &a[i]);
    }
}

void printData(int a[], int n){
    int i;
    for(i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
}
void selectSort(int a[], int n){
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++){
        min = i;
        for(j = i + 1; j < n; j++){
            if(a[j] < a[min])
                min = j;
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
        printf("\nIterasi %d : ", i + 1);
        printData(a, n);
    }
}

int main(){
    int a[20], n;

    printf("ENTER DATA LENGTH : ");
    scanf("%d", &n);

    inputData(a, n);

    printf("\nDATA BEFORE SORT : ");
    printData(a, n);

    printf("\n\n--- PROSES SELECTION SORT ---");
    selectSort(a, n);

    printf("\n\nSELECTION SORT RESULT : ");
    printData(a, n);

    getch();
    return 0;
}