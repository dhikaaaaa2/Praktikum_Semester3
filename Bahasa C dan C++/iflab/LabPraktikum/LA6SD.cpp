#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *kiri;
    struct Node *kanan;
} node;
void tambah(node **root, int databaru) {
    if ((*root) == NULL) {
        node *baru = (node*) malloc(sizeof(node));
        baru->   data = databaru;
        baru->kiri = NULL;
        baru->kanan = NULL;
        (*root) = baru;
        printf("Data %d telah dimasukkan ke tree.\n", databaru);
    }
    else if (databaru < (*root)->data) {
        tambah(&(*root)->kiri, databaru);
    }
    else if (databaru > (*root)->data) {
        tambah(&(*root)->kanan, databaru);
    }
    else {
        printf("Data %d sudah ada dalam tree!\n", databaru);
    }
}
void preOrder(node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->kiri);
        preOrder(root->kanan);
    }
}
void inOrder(node *root) {
    if (root != NULL) {
        inOrder(root->kiri);
        printf("%d ", root->data);
        inOrder(root->kanan);
    }
}
void postOrder(node *root) {
    if (root != NULL) {
        postOrder(root->kiri);
        postOrder(root->kanan);
        printf("%d ", root->data);
    }
}
void search(node *root, int cari, int level) {
    if (root == NULL) {
        printf("Data tidak ditemukan!\n");
        return;
    }
    if (cari == root->data) {
        if (level == 0)
            printf("Data %d ditemukan pada ROOT.\n", cari);
        else
            printf("Data %d ditemukan pada level %d dari tree.\n", cari, level);
    }
    else if (cari < root->data)
        search(root->kiri, cari, level + 1);
    else
        search(root->kanan, cari, level + 1);
}
void hapus(node **root, int del) {
    if ((*root) == NULL) {
        printf("Data tidak ditemukan!\n");
        return;
    }
    if (del < (*root)->data)
        hapus(&(*root)->kiri, del);
    else if (del > (*root)->data)
        hapus(&(*root)->kanan, del);
    else {
        node *temp = *root;        if ((*root)->kiri == NULL && (*root)->kanan == NULL) {
            *root = NULL;
        }
        else if ((*root)->kiri == NULL) {
            *root = (*root)->kanan;
        }
        else if ((*root)->kanan == NULL) {
            *root = (*root)->kiri;
        }
        else {
            node *successor = (*root)->kanan;
            while (successor->kiri != NULL)
                successor = successor->kiri;

            (*root)->data = successor->data;
            hapus(&(*root)->kanan, successor->data);
            return;
        }

        free(temp);
        printf("Data %d berhasil dihapus dari tree.\n", del);
    }
}

int main() {
    int pil, cari, del, data, n;
    node *pohon = NULL;

    do {
        printf("\n===== PROGRAM TREE =====\n");
        printf("1. Masukkan data\n");
        printf("2. Tampilkan Traversal (Pre, In, Post Order)\n");
        printf("3. Cari data\n");
        printf("4. Hapus data\n");
        printf("5. Keluar\n");
        printf("========================\n");
        printf("Masukkan pilihan anda: ");
        scanf("%d", &pil);

        switch (pil) {
        case 1:
            printf("Berapa data yang ingin dimasukkan? ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("Masukkan data ke-%d: ", i + 1);
                scanf("%d", &data);
                tambah(&pohon, data);
            }
            break;
        case 2:
            if (pohon != NULL) {
                printf("\nPreOrder : ");
                preOrder(pohon);
                printf("\nInOrder : ");
                inOrder(pohon);
                printf("\nPostOrder: ");
                postOrder(pohon);
                printf("\n");
            } else {
                printf("Tree masih kosong!\n");
            }
            break;

        case 3:
            if (pohon != NULL) {
                printf("Masukkan data yang ingin dicari: ");
                scanf("%d", &cari);
                search(pohon, cari, 0);
            } else {
                printf("Tree masih kosong!\n");
            }
            break;

        case 4:
            if (pohon != NULL) {
                printf("Masukkan data yang ingin dihapus: ");
                scanf("%d", &del);
                hapus(&pohon, del);
            } else {
                printf("Tree masih kosong!\n");
            }
            break;

        case 5:
            printf("Keluar program...\n");
            return 0;
        }

    } while (pil != 5);

    return 0;
}