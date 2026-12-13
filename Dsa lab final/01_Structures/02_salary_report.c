// 2. Write a C program to display salary report of 10 employees using structure.
#include <stdio.h>

struct Employee {
    int number;
    char name[50];
    float basic, hra, da, gross;
};

int main() {
    struct Employee e[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Enter employee number, name and basic salary: ");
        scanf("%d %49s %f", &e[i].number, e[i].name, &e[i].basic);
        e[i].hra = e[i].basic * 0.20f;
        e[i].da = e[i].basic * 0.10f;
        e[i].gross = e[i].basic + e[i].hra + e[i].da;
    }

    printf("\nSALARY REPORT\n");
    printf("No\tName\tBasic\tHRA\tDA\tGross\n");
    for (i = 0; i < 10; i++)
        printf("%d\t%s\t%.2f\t%.2f\t%.2f\t%.2f\n", e[i].number, e[i].name,
               e[i].basic, e[i].hra, e[i].da, e[i].gross);
    return 0;
}
