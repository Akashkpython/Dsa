// 10. Write a C program to perform realization of integer static Stack.
#include <stdio.h>
#define MAX 100

int stack[MAX], top = -1;

void push(int value) {
    if (top == MAX - 1)
        printf("Stack overflow\n");
    else
        stack[++top] = value;
}

void pop() {
    if (top == -1)
        printf("Stack underflow\n");
    else
        printf("Deleted element: %d\n", stack[top--]);
}

void display() {
    int i;
    if (top == -1)
        printf("Stack is empty\n");
    else
        for (i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
}

int main() {
    int choice, value;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &value); push(value); break;
            case 2: pop(); break;
            case 3: display(); break;
        }
    } while (choice != 4);
    return 0;
}
