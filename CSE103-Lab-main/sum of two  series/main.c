#include <stdio.h>
#include <math.h>
double series1_sum(double x, int n) {
    double sum_result = 0;
    double sign = 1;
    int i;
    for (i = 1; i <= n; i++) {
        double term = sign * (pow(x, 2*i - 1)) / (2 * i);
        sum_result += term;
        sign *= -1;
    }
    return sum_result;
}

double series2_sum(double x, int n) {
    double sum_result = 1;
int i;
for (i = 1; i <= n; i++) {
        double term = (pow(x, i)) / (2 * i);
        sum_result += term;
    }
    return sum_result;
}

int main() {
    double x;
    int n;
    printf("Enter x: ");
    scanf("%lf", &x);
    printf("Enter n: ");
    scanf("%d", &n);

    double result1 = series1_sum(x, n);
    double result2 = series2_sum(x, n);
    printf("Series 1 sum: %lf\n", result1);
    printf("Series 2 sum: %lf\n", result2);

    return 0;
}


