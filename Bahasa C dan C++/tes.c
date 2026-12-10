#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};                
typedef struct node node;
node *pHead = NULL;
node *alokasiNodeBaru() {
    node *pNew = (node *) malloc(sizeof(node));
    return pNew;
}
void tambahAwal(node *pNew) {
    printf("Masukkan bilangan: ");
    scanf("%d", &pNew->data);

    if (pHead == NULL) {
        pNew->prev = NULL;
        pNew->next = NULL;
        pHead = pNew;
    } else {
        pNew->next = pHead;
        pNew->prev = NULL;
        pHead->prev = pNew;
        pHead = pNew;
    }
}
void tambahAkhir(node *pNew) {
    printf("Masukkan bilangan: ");
    scanf("%d", &pNew->data);

    if (pHead == NULL) {
        pNew->prev = NULL;
        pNew->next = NULL;
        pHead = pNew;
    } else {
        node *pEnd = pHead;
        while (pEnd->next != NULL) {
            pEnd = pEnd->next;
        }
        pEnd->next = pNew;
        pNew->prev = pEnd;
        pNew->next = NULL;
    }
}
void hapusAwal() {
    if (pHead == NULL) {
        printf("List masih kosong!\n");
        return;
    }

    node *pHapus = pHead;
    pHead = pHead->next;

    if (pHead != NULL)
        pHead->prev = NULL;

    free(pHapus);
    printf("Node awal berhasil dihapus.\n");
}
void cetak() {
    node *pWalker = pHead;
    int i = 1;

    if (pWalker == NULL) {
        printf("List kosong.\n");
        return;
    }

    while (pWalker != NULL) {
        printf("Node ke-%d = %d\n", i, pWalker->data);
        i++;
        pWalker = pWalker->next;
    }
}

int main() {
    node *pNew;
    int pilih, banyak, i;
    char ulang;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Tambah Awal\n");
        printf("2. Tambah Akhir\n");
        printf("3. Hapus Awal\n");
        printf("4. Cetak\n");
        printf("5. Keluar\n");
        printf("========================\n");
        printf("Pilihan: ");
        scanf("%d", &pilih);

        switch (pilih) {
            case 1:
                printf("Berapa banyak data yang ingin ditambahkan di awal? ");
                scanf("%d", &banyak);
                for (i = 0; i < banyak; i++) {
                    pNew = alokasiNodeBaru();
                    tambahAwal(pNew);
                }
                break;

            case 2:
                printf("Berapa banyak data yang ingin ditambahkan di akhir? ");
                scanf("%d", &banyak);
                for (i = 0; i < banyak; i++) {
                    pNew = alokasiNodeBaru();
                    tambahAkhir(pNew);
                }
                break;

            case 3:
                hapusAwal();
                break;

            case 4:
                cetak();
                getch();
                break;
 
            case 5:
                printf("Keluar dari program.\n");
                return 0;

            default:
                printf("Pilihan tidak valid!\n");
        }

        printf("\nKembali ke menu? (y/n): ");
        fflush(stdin);
        scanf(" %c", &ulang);

    } while (ulang == 'y' || ulang == 'Y');

    printf("\nProgram selesai.\n");
    return 0;
}