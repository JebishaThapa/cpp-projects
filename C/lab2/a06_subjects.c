#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    
    int english, nepali, math, computer, science, sum;
    float percentage;

    printf("Enter marks for English, Nepali, Math, Computer, and Science: ");
    scanf("%d %d %d %d %d", &english, &nepali, &math, &computer, &science);

    sum = english + nepali + math + computer + science;
    percentage = (sum / 500.0) * 100;

    printf("\nTotal = %d\n", sum);
    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 80) {
        printf("Division: Distinction\n");
    } else if (percentage >= 60) {
        printf("Division: First Division\n");
    } else if (percentage >= 45) {
        printf("Division: Second Division\n");
    } else if (percentage >= 32) {
        printf("Division: Third Division\n");
    } else {
        printf("Division: Fail\n");
    }

    return 0;
}
