// 23. Write a C program to implement Vehicle Queue dynamically.
#include <stdio.h>
#include <stdlib.h>

struct Vehicle {
    char number[20];
    char type[30];
    char model[30];
};
struct Node {
    struct Vehicle data;
    struct Node *next;
};
struct Node *front = NULL, *rear = NULL;

void enqueue(struct Vehicle v) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = v;
    newNode->next = NULL;
    if (rear == NULL) front = rear = newNode;
    else {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue() {
    struct Node *temp;
    if (front == NULL) printf("Queue underflow\n");
    else {
        temp = front;
        printf("Deleted vehicle: %s\n", front->data.number);
        front = front->next;
        if (front == NULL) rear = NULL;
        free(temp);
    }
}

void display() {
    struct Node *temp = front;
    if (temp == NULL) printf("Queue is empty\n");
    while (temp != NULL) {
        printf("Number: %s  Type: %s  Model: %s\n",
               temp->data.number, temp->data.type, temp->data.model);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Vehicle v;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter vehicle number, type and model: ");
            scanf("%19s %29s %29s", v.number, v.type, v.model);
            enqueue(v);
        } else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
