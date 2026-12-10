#include <stdio.h>
#include <string.h>

typedef struct
{
    char title[50];
    char author[50];
    char subject[50];
    int book_id;
} Books;

int main(){
    Books book;
    strcpy(book.title, "C programming");
    strcpy(book.author, "Andhika Putra Zatmiko");
    strcpy(book.subject, "C programming tutorial");
    book.book_id = 1272299911;

    printf("Book Title: %s\n", book.title);
    printf("Book Author: %s\n", book.author);
    printf("Book Subject: %s\n", book.subject);
    printf("Book ID: %d\n", book.book_id);

    return 0;
}