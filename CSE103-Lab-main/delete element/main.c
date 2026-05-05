#include <stdio.h>
#include <stdlib.h>

int dlt(int a[], int size, int dltele);

int main() {
    int a[100], x, n, i;
    printf("How many elements: ");
    scanf("%d", &n);
    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Element you want to delete: ");
    scanf("%d", &x);
    dlt( a, n, x);
    printf("%d deletes from the array.\n", x);
    printf("Updated array after deleting element: ");
    for (i = 0; i < n - 1; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

int dlt(int a[], int size, int dltele) {
    int i, j, found = 0;
    for (i = 0; i < size; i++) {
        if (dltele == a[i]) {
            found = 1;

            for (j = i; j < size; j++) {
                a[j] = a[j + 1];
            }
            break;
        }
    }
    return found;
}

