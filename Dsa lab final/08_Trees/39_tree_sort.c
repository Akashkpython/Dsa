// 39. Write a C program to sort an array of n elements using Binary tree sort technique.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node *insert(struct Node *root, int value) {
    if (root == NULL) {
        root = malloc(sizeof(struct Node));
        root->data = value;
        root->left = root->right = NULL;
    } else if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);
    return root;
}

void treeSort(struct Node *root, int a[], int *index) {
    if (root != NULL) {
        treeSort(root->left, a, index);
        a[(*index)++] = root->data;
        treeSort(root->right, a, index);
    }
}

int main() {
    int a[100], n, i, index = 0;
    struct Node *root = NULL;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        root = insert(root, a[i]);
    }
    treeSort(root, a, &index);
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
