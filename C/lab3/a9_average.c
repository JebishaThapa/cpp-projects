#include <stdio.h>

int main() {
    int n, i;
    float x[100], sum = 0, avg, d;
    printf("AUTHOR: JEBISHA THAPA\n");

    printf("Enter number of elements (n): ");
    scanf("%d", &n);

    printf("Enter %d floating point numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &x[i]);
        sum += x[i];
    }

    avg = sum / n;
    printf("\nAverage = %.2f\n\n", avg);

    for (i = 0; i < n; i++) {
        d = x[i] - avg;
        printf("Element: %.2f\tDeviation: %.2f\n", x[i], d);
    }

    return 0;
}
