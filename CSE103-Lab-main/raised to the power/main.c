#include <stdio.h>

int power(int base, int exponent);


int main() {
    int num1, num2,result;
    printf("Enter the base number: ");
    scanf("%d", &num1);
    printf("Enter the exponent: ");
    scanf("%d", &num2);

     result = power(num1, num2);
    printf("%d raised to the power of %d is %d\n", num1, num2, result);

    return 0;
}
int power(int base, int exponent) {
    int result = 1,i;
    for ( i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}
