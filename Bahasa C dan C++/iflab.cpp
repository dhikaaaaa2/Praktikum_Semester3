#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

typedef struct node *simpul;

int main() {
    simpul baru, head = NULL, tail = NULL, temp;
    int pilih, data;

    do {
        printf("\n");
        printf("=========================\n");
        printf("|  PROGRAM LINK LIST   |\n");
        printf("=========================\n");
        printf("| 1. Insert            |\n");
        printf("| 2. View              |\n");
        printf("| 3. Keluar            |\n");
        printf("=========================\n");
        printf("| PILIH: ");
        scanf("%d", &pilih);

        switch (pilih) {
            case 1:
                printf("Data Masuk: ");
                scanf("%i", &data);
                baru = (simpul) malloc(sizeof(struct node));
                baru->info = data;
                baru->next = NULL;

                if (head == NULL) {
                    head = baru;
                    tail = baru;
                } else {
                    tail->next = baru;
                    tail = baru;
                }
                break;

            case 2:
                temp = head;
                while (temp != NULL) {
                    printf("%i ", temp->info);
                    temp = temp->next;
                }
                printf("\n");
                break;
        }

    } while (pilih != 3);

    return 0;
}