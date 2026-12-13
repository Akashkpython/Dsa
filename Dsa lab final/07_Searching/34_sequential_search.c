// 34. Write a C program to search an element from an array of n elements using Sequential Search Technique.
#include <stdio.h>

int main() {
    int a[100], n, i, key, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            found = i;
            break;
        }
    }
    if (found == -1) printf("Element not found\n");
    else printf("Element found at position %d\n", found + 1);
    return 0;
}
