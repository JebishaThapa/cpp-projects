#include <stdio.h>

int main() {
    int age[20], i, j, temp;
    printf("AUTHOR: JEBISHA THAPA\n");

    printf("Enter ages of 10 persons:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &age[i]);
    }

    for (i = 0; i < 9; i++) {
        for (j = i + 1; j < 10; j++) {
            if (age[i] > age[j]) {
                temp = age[i];
                age[i] = age[j];
                age[j] = temp;
            }
        }
    }

    printf("Ascending order:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", age[i]);
    }

    printf("\nDescending order:\n");
    for (i = 9; i >= 0; i--) {
        printf("%d ", age[i]);
    }

    return 0;
}
