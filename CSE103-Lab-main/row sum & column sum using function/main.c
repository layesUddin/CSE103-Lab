#include <stdio.h>
#include <stdlib.h>

int row(int row_size, int col_size, int arr[row_size][col_size]);
int col(int row_size, int col_size, int arr[row_size][col_size]);

int main() {
    int i, j, a[10][10], row_val, col_val, row_sum, col_sum;

    printf("Enter rows and columns: ");
    scanf("%d %d", &row_val, &col_val);

    for (i = 0; i < row_val; i++) {
        for (j = 0; j < col_val; j++) {
            printf("Enter the value of a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < row_val; i++) {
        row_sum = row(row_val, col_val, a);
        printf("Sum of row %d: %d\n", i + 1, row_sum);
    }

    for (j = 0; j < col_val; j++) {
        col_sum = col(row_val, col_val, a);
        printf("Sum of column %d: %d\n", j + 1, col_sum);
    }

    return 0;
}

int row(int row_size, int col_size, int arr[row_size][col_size]) {
    int i, j, rs;
    rs = 0;
    for (i = 0; i < row_size; i++) {
        for (j = 0; j < col_size; j++) {
            rs += arr[i][j];
        }
    }
    return rs;
}

int col(int row_size, int col_size, int arr[row_size][col_size]) {
    int i, j, cs;
    cs = 0;
    for (j = 0; j < col_size; j++) {
        for (i = 0; i < row_size; i++) {
            cs += arr[i][j];
        }
    }
    return cs;
}



