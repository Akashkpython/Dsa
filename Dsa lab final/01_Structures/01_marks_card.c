// 1. Write a C program to display marks card of n students using structure.
#include <stdio.h>

struct Student {
    int usn;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s[100];
    int n, i, j;
    float total;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter USN, name and 3 marks for student %d: ", i + 1);
        scanf("%d %49s %f %f %f", &s[i].usn, s[i].name,
              &s[i].marks[0], &s[i].marks[1], &s[i].marks[2]);
    }

    printf("\nMARKS CARD\n");
    for (i = 0; i < n; i++) {
        total = 0;
        for (j = 0; j < 3; j++)
            total += s[i].marks[j];
        printf("\nUSN: %d\nName: %s\nMarks: %.2f %.2f %.2f\nTotal: %.2f\nAverage: %.2f\n",
               s[i].usn, s[i].name, s[i].marks[0], s[i].marks[1],
               s[i].marks[2], total, total / 3);
    }
    return 0;
}
