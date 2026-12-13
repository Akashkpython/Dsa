// 3. Write a C program to accept and display the details of 10 books using structure.
#include <stdio.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Enter book id, title, author and price: ");
        scanf("%d %49s %49s %f", &b[i].id, b[i].title, b[i].author, &b[i].price);
    }

    printf("\nBOOK DETAILS\n");
    printf("Id\tTitle\tAuthor\tPrice\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%s\t%s\t%.2f\n", b[i].id, b[i].title, b[i].author, b[i].price);
    return 0;
}
