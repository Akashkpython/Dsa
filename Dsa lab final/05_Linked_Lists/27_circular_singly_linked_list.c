// 27. Write a C program to perform Insert-left, Insert-right, Delete-left and Delete-right functions using Circular Singly linked list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};
struct Node *last = NULL;

void insertLeft(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    if (last == NULL) {
        last = newNode;
        newNode->next = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }
}

void insertRight(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    if (last == NULL) {
        last = newNode;
        newNode->next = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
}

void deleteLeft() {
    struct Node *temp;
    if (last == NULL) printf("List is empty\n");
    else {
        temp = last->next;
        printf("Deleted element: %d\n", temp->data);
        if (temp == last) last = NULL;
        else last->next = temp->next;
        free(temp);
    }
}

void deleteRight() {
    struct Node *temp, *previous;
    if (last == NULL) printf("List is empty\n");
    else {
        temp = last;
        printf("Deleted element: %d\n", temp->data);
        if (temp->next == temp) last = NULL;
        else {
            previous = last->next;
            while (previous->next != last) previous = previous->next;
            previous->next = last->next;
            last = previous;
        }
        free(temp);
    }
}

void display() {
    struct Node *temp;
    if (last == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = last->next;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != last->next);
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
