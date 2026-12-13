// 16. Write a C program to implement Student stack dynamically.
#include <stdio.h>
#include <stdlib.h>

struct Student {
    int usn;
    char name[50];
};
struct Node {
    struct Student data;
    struct Node *next;
};
struct Node *top = NULL;

void push(struct Student s) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = s;
    newNode->next = top;
    top = newNode;
}

void pop() {
    struct Node *temp;
    if (top == NULL) printf("Stack underflow\n");
    else {
        temp = top;
        printf("Deleted: %d %s\n", top->data.usn, top->data.name);
        top = top->next;
        free(temp);
    }
}

void display() {
    struct Node *temp = top;
    if (temp == NULL) printf("Stack is empty\n");
    while (temp != NULL) {
        printf("%d %s\n", temp->data.usn, temp->data.name);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Student s;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter USN and name: ");
            scanf("%d %49s", &s.usn, s.name);
            push(s);
        } else if (choice == 2) pop();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
