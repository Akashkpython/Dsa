// 28. Write a C program to perform Insert-left, Insert-right, Delete-left and Delete-right functions using Circular Doubly linked list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};
struct Node *head = NULL;

void insertLeft(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *last;
    newNode->data = value;
    if (head == NULL) {
        head = newNode;
        newNode->next = newNode;
        newNode->prev = newNode;
    } else {
        last = head->prev;
        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
        head = newNode;
    }
}

void insertRight(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *last;
    newNode->data = value;
    if (head == NULL) {
        head = newNode;
        newNode->next = newNode;
        newNode->prev = newNode;
    } else {
        last = head->prev;
        newNode->next = head;
        newNode->prev = last;
        last->next = newNode;
        head->prev = newNode;
    }
}

void deleteLeft() {
    struct Node *temp, *last;
    if (head == NULL) printf("List is empty\n");
    else {
        temp = head;
        printf("Deleted element: %d\n", temp->data);
        if (head->next == head) head = NULL;
        else {
            last = head->prev;
            head = head->next;
            head->prev = last;
            last->next = head;
        }
        free(temp);
    }
}

void deleteRight() {
    struct Node *temp, *last;
    if (head == NULL) printf("List is empty\n");
    else {
        last = head->prev;
        temp = last;
        printf("Deleted element: %d\n", temp->data);
        if (head->next == head) head = NULL;
        else {
            last = last->prev;
            last->next = head;
            head->prev = last;
        }
        free(temp);
    }
}

void display() {
    struct Node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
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
