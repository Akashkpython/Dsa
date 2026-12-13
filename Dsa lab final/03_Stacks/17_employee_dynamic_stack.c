// 17. Write a C program to implement Employee stack dynamically. Employee Details - Employee No, Employee name, Basic, Designation, Date of Joining. Display the salary report of each employee.
#include <stdio.h>
#include <stdlib.h>

struct Employee {
    int number;
    char name[50];
    float basic;
    char designation[30];
    char joiningDate[15];
};
struct Node {
    struct Employee data;
    struct Node *next;
};
struct Node *top = NULL;

void printEmployee(struct Employee e) {
    float hra = e.basic * 0.20f;
    float da = e.basic * 0.10f;
    printf("No: %d  Name: %s  Designation: %s  DOJ: %s\n",
           e.number, e.name, e.designation, e.joiningDate);
    printf("Basic: %.2f  HRA: %.2f  DA: %.2f  Gross: %.2f\n",
           e.basic, hra, da, e.basic + hra + da);
}

void push(struct Employee e) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = e;
    newNode->next = top;
    top = newNode;
}

void pop() {
    struct Node *temp;
    if (top == NULL) printf("Stack underflow\n");
    else {
        temp = top;
        printf("Deleted employee: %d\n", top->data.number);
        top = top->next;
        free(temp);
    }
}

void display() {
    struct Node *temp = top;
    if (temp == NULL) printf("Stack is empty\n");
    while (temp != NULL) {
        printEmployee(temp->data);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Employee e;
    do {
        printf("\n1.Push  2.Pop  3.Salary report  4.Exit\nEnter choice: ");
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
