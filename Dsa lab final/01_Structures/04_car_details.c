// 4. Write a C program to accept and display the details of 10 Cars using structure.
#include <stdio.h>

struct Car {
    char number[20];
    char company[30];
    char model[30];
    float price;
};

int main() {
    struct Car c[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Enter car number, company, model and price: ");
        scanf("%19s %29s %29s %f", c[i].number, c[i].company, c[i].model, &c[i].price);
    }

    printf("\nCAR DETAILS\n");
    printf("Number\tCompany\tModel\tPrice\n");
    for (i = 0; i < 10; i++)
        printf("%s\t%s\t%s\t%.2f\n", c[i].number, c[i].company, c[i].model, c[i].price);
    return 0;
}
