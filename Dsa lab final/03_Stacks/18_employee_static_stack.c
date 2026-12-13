// 18. Write a C program to implement Employee stack statically.
#include <stdio.h>
#define MAX 100

struct Employee {
    int number;
    char name[50];
    float basic;
    char designation[30];
    char joiningDate[15];
};
struct Employee stack[MAX];
int top = -1;

void push(struct Employee e) {
    if (top == MAX - 1)
        printf("Stack overflow\n");
    else
        stack[++top] = e;
}

void pop() {
    if (top == -1)
        printf("Stack underflow\n");
    else {
        printf("Deleted employee: %d\n", stack[top].number);
        top--;
    }
}

void display() {
    int i;
    if (top == -1) printf("Stack is empty\n");
    for (i = top; i >= 0; i--)
        printf("No: %d  Name: %s  Basic: %.2f  Designation: %s  DOJ: %s\n",
               stack[i].number, stack[i].name, stack[i].basic,
               stack[i].designation, stack[i].joiningDate);
}

int main() {
    int choice;
    struct Employee e;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter number, name, basic, designation and joining date: ");
            scanf("%d %49s %f %29s %14s", &e.number, e.name, &e.basic,
                  e.designation, e.joiningDate);
            push(e);
        } else if (choice == 2) pop();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
