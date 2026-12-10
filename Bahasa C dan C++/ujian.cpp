#include <stdio.h>
#include <string.h>

void tampilkanData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int iterasi = 1;
    
    printf("\n=== ILUSTRASI BUBBLE SORT ===\n\n");
    
    for (i = 0; i < n - 1; i++) {
        printf("Iterasi %d:\n", iterasi);
        int adaPertukaran = 0;
        
        for (j = 0; j < n - i - 1; j++) {
            printf("Bandingkan %d dan %d", arr[j], arr[j + 1]);
            
            if (arr[j] > arr[j + 1]) {
                printf(" -> ditukar\n");
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                adaPertukaran = 1;
            } else {
                printf("\n");
            }
        }
        
        printf("Hasil sementara: ");
        tampilkanData(arr, n);
        printf("\n");
        
        iterasi++;
        
        if (!adaPertukaran) {
            break;
        }
    }
}

int main() {
    char nama[50], kelas[20];
    int jumlah;
    
    printf("===== PROGRAM BUBBLE SORT =====\n");
    printf("Masukkan Nama  : ");
    fgets(nama, sizeof(nama), stdin);
    nama[strcspn(nama, "\n")] = 0; 
    
    printf("Masukkan Kelas : ");
    fgets(kelas, sizeof(kelas), stdin);
    kelas[strcspn(kelas, "\n")] = 0; 
    
    printf("\nBerapa banyak angka yang ingin di-sorting? ");
    scanf("%d", &jumlah);
    
    int data[jumlah];
    
    printf("\nMasukkan %d angka:\n", jumlah);
    for (int i = 0; i < jumlah; i++) {
        printf("Data ke-%d : ", i + 1);
        scanf("%d", &data[i]);
    }
    
    printf("\nData sebelum sorting: ");
    tampilkanData(data, jumlah);
    
    bubbleSort(data, jumlah);
    
    printf("=== HASIL AKHIR SORTING (BUBBLE SORT) ===\n");
    tampilkanData(data, jumlah);
    
    return 0;
}