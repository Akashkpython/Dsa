// 26. Write a C program to perform realization of Doubly linked list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};
struct Node *head = NULL;

void insertLeft(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if (head != NULL) head->prev = newNode;
    head = newNode;
}

void insertRight(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp;
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
    } else {
        temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }
}

void deleteLeft() {
    struct Node *temp;
    if (head == NULL) printf("List is empty\n");
    else {
        temp = head;
        printf("Deleted element: %d\n", temp->data);
        head = head->next;
        if (head != NULL) head->prev = NULL;
        free(temp);
    }
}

void deleteRight() {
    struct Node *temp;
    if (head == NULL) printf("List is empty\n");
    else {
        temp = head;
        while (temp->next != NULL) temp = temp->next;
        printf("Deleted element: %d\n", temp->data);
        if (temp->prev == NULL) head = NULL;
        else temp->prev->next = NULL;
        free(temp);
    }
}

void display() {
    struct Node *temp = head;
    if (temp == NULL) printf("List is empty\n");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, value;
    do {
        printf("\n1.Insert left  2.Insert right  3.Delete left  4.Delete right  5.Display  6.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1 || choice == 2) {
            printf("Enter value: ");
            scanf("%d", &value);
            if (choice == 1) insertLeft(value);
            else insertRight(value);
        } else if (choice == 3) deleteLeft();
        else if (choice == 4) deleteRight();
        else if (choice == 5) display();
    } while (choice != 6);
    return 0;
}
