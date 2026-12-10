#include <stdio.h>
#define MAX 8

int queue_arr[MAX];
int rear = -1;
int front = -1;

void insert();
void del();
void display();

int main() {
    int choice;

    while (1) {
        printf("\n");
        printf("+====================+\n");
        printf("|      Menu Utama    |\n");
        printf("+====================+\n");
        printf("| 1. Insert Queue    |\n");
        printf("| 2. Display Queue   |\n");
        printf("| 3. Delete Queue    |\n");
        printf("| 4. Quit            |\n");
        printf("+====================+\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                display();
                break;
            case 3:
                del();
                break;
            case 4:
                printf("Program selesai.\n");
                return 0;
            default:
                printf("Salah Memasukkan Pilihan tuh...!\n");
        }
    }
}
void insert() {
    int added_item, banyak, i;

    if (rear == MAX - 1) {
        printf("Queue Overflow !!\n");
        return;
    }
    printf("Berapa banyak elemen yang ingin dimasukkan? ");
    scanf("%d", &banyak);

    for (i = 0; i < banyak; i++) {
        if (rear == MAX - 1) {
            printf("Queue penuh! Hanya %d elemen yang berhasil dimasukkan.\n", i);
            break;
        }

        printf("Masukkan elemen ke-%d: ", i + 1);
        scanf("%d", &added_item);

        if (front == -1)
            front = 0;

        rear = rear + 1;
    }
}
void del() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow (kosong)\n");
    } else {
        printf("Elemen yang dihapus: %d\n", queue_arr[front]);
        front = front + 1;
    }
}
void display() {
    int i;

    if (front == -1 || front > rear) {
        printf("Queue Kosong!\n");
        return;
    }
    printf("Isi Queue: ");
    for (i = front; i <= rear; i++) {
        printf("%d ", queue_arr[i]);
    }
    printf("\n");
}