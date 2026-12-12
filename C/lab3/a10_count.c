#include <stdio.h>

int main() {
    int age[20], i, count1 = 0, count2 = 0;
    printf("AUTHOR: JEBISHA THAPA\n");
    printf("Enter ages of 10 persons:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &age[i]);
        if (age[i] <= 20) {
            count1++;
        } else if (age[i] > 20 && age[i] < 100) {
            count2++;
        }
    }

    printf("Persons with age <= 20: %d\n", count1);
    printf("Persons with age > 20 and < 100: %d\n", count2);

    return 0;
}
