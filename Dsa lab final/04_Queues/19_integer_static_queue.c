// 19. Write a C program to perform realization of integer static Queue.
#include <stdio.h>
#define MAX 100

int queue[MAX], front = 0, rear = -1;

void enqueue(int value) {
    if (rear == MAX - 1)
        printf("Queue overflow\n");
    else
        queue[++rear] = value;
}

void dequeue() {
    if (front > rear)
        printf("Queue underflow\n");
    else {
        printf("Deleted element: %d\n", queue[front++]);
        if (front > rear) {
            front = 0;
            rear = -1;
        }
    }
}

void display() {
    int i;
    if (front > rear) printf("Queue is empty\n");
    for (i = front; i <= rear; i++)
        printf("%d\n", queue[i]);
}

int main() {
    int choice, value;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &value);
            enqueue(value);
        } else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
