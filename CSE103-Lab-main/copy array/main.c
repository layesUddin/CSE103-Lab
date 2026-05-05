#include <stdio.h>
#include <stdlib.h>

void copy(int *a, int *b, int size) {
    int i;
    for (i = 0; i < size; i++) {
        *(b + i) = *(a + i);
    }
}

int main() {
    int a[5], b[5], i;

    printf("Enter the elements for array a:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    copy(a, b, 5); // Call the copy function

    printf("Array a: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\nArray b (copied from a): ");
    for (i = 0; i < 5; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}
