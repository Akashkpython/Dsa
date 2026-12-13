// 36. Write a C program to search an element from an array of n elements using Interpolation Search Technique.
#include <stdio.h>

int main() {
    int a[100], n, i, key, low = 0, high, pos, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements in sorted order: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);

    high = n - 1;
    while (low <= high && key >= a[low] && key <= a[high]) {
        if (a[low] == a[high]) {
            if (a[low] == key) found = low;
            break;
        }
        pos = low + (key - a[low]) * (high - low) / (a[high] - a[low]);
        if (a[pos] == key) {
            found = pos;
            break;
        } else if (a[pos] < key)
            low = pos + 1;
        else
            high = pos - 1;
    }
    if (found == -1) printf("Element not found\n");
    else printf("Element found at position %d\n", found + 1);
    return 0;
}
