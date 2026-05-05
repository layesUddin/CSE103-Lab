#include <stdio.h>

int main() {
    int rows,i,j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for ( i = 0; i < rows; i++) {
        for ( j = 0; j < rows; j++) {
            if ((i + j) % 2 == 0) {
                printf("black");
            } else {
                printf("white");
            }

            if (j != rows - 1) {
                printf("-");
            }
        }
        printf("\n");
    }

    return 0;
}
