#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    int choice;
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("1. Sum\n2. Difference\n3. Product\n4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Sum = %.2f\n", a + b);
            break;
        case 2:
            printf("Difference = %.2f\n", a - b);
            break;
        case 3:
            printf("Product = %.2f\n", a * b);
            break;
        case 4:
            printf("Division = %.2f\n", a / b);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
