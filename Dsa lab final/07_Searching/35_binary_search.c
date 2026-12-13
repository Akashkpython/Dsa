// 35. Write a C program to search an element from an array of n elements using Binary Search Technique.
#include <stdio.h>

int main() {
    int a[100], n, i, key, low = 0, high, mid, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements in sorted order: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);

    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) {
            found = mid;
            break;
        } else if (key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    if (found == -1) printf("Element not found\n");
    else printf("Element found at position %d\n", found + 1);
    return 0;
}
