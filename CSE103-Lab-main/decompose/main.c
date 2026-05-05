#include <stdio.h>

void decompose_number(double number, int *integerPart, double *fractionalPart) {
    *integerPart = 0;  // Initialize the integer part to 0
    while (*integerPart <= number) {
        (*integerPart)++;
    }
    *integerPart -= 1;  // Adjust for the overshoot

    *fractionalPart = number - *integerPart;
}

int main() {
    double number;
    int integerPart;
    double fractionalPart;

    printf("Enter a number: ");
    scanf("%lf", &number);

    decompose_number(number, &integerPart, &fractionalPart);

    printf("Integer part: %d\n", integerPart);
    printf("Fractional part: %lf\n", fractionalPart);

    return 0;
}
