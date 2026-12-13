// 24. Write a C program to implement Book Queue dynamically.
#include <stdio.h>
#include <stdlib.h>

struct Book {
    int id;
    char title[50];
    float price;
};
struct Node {
    struct Book data;
    struct Node *next;
};
struct Node *front = NULL, *rear = NULL;

void enqueue(struct Book b) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = b;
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
        printf("Deleted book: %d\n", front->data.id);
        front = front->next;
        if (front == NULL) rear = NULL;
        free(temp);
    }
}

void display() {
    struct Node *temp = front;
    if (temp == NULL) printf("Queue is empty\n");
    while (temp != NULL) {
        printf("Id: %d  Title: %s  Price: %.2f\n",
               temp->data.id, temp->data.title, temp->data.price);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Book b;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter book id, title and price: ");
            scanf("%d %49s %f", &b.id, b.title, &b.price);
            enqueue(b);
        } else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
