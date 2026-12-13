// 22. Write a C program to implement Employee Queue dynamically.
#include <stdio.h>
#include <stdlib.h>

struct Employee {
    int number;
    char name[50];
    float basic;
};
struct Node {
    struct Employee data;
    struct Node *next;
};
struct Node *front = NULL, *rear = NULL;

void enqueue(struct Employee e) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = e;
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
        printf("Deleted employee: %d\n", front->data.number);
        front = front->next;
        if (front == NULL) rear = NULL;
        free(temp);
    }
}

void display() {
    struct Node *temp = front;
    if (temp == NULL) printf("Queue is empty\n");
    while (temp != NULL) {
        printf("No: %d  Name: %s  Basic: %.2f\n",
               temp->data.number, temp->data.name, temp->data.basic);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Employee e;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter number, name and basic salary: ");
            scanf("%d %49s %f", &e.number, e.name, &e.basic);
            enqueue(e);
        } else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
