// 15. Write a C program to implement Student stack statically.
#include <stdio.h>
#define MAX 100

struct Student {
    int usn;
    char name[50];
};
struct Student stack[MAX];
int top = -1;

void push(struct Student s) {
    if (top == MAX - 1)
        printf("Stack overflow\n");
    else
        stack[++top] = s;
}

void pop() {
    if (top == -1)
        printf("Stack underflow\n");
    else {
        printf("Deleted: %d %s\n", stack[top].usn, stack[top].name);
        top--;
    }
}

void display() {
    int i;
    for (i = top; i >= 0; i--)
        printf("%d %s\n", stack[i].usn, stack[i].name);
    if (top == -1) printf("Stack is empty\n");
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
