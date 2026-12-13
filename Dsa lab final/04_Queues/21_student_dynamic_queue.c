// 21. Write a C program to implement Student Queue dynamically.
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
struct Node *front = NULL, *rear = NULL;

void enqueue(struct Student s) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = s;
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
        printf("Deleted: %d %s\n", front->data.usn, front->data.name);
        front = front->next;
        if (front == NULL) rear = NULL;
        free(temp);
    }
}

void display() {
    struct Node *temp = front;
    if (temp == NULL) printf("Queue is empty\n");
    while (temp != NULL) {
        printf("%d %s\n", temp->data.usn, temp->data.name);
        temp = temp->next;
    }
}

int main() {
    int choice;
    struct Student s;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter USN and name: ");
            scanf("%d %49s", &s.usn, s.name);
            enqueue(s);
        } else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
