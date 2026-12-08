#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA \n");
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("Even number\n");
    } else {
        printf("Odd number\n");
    }

    return 0;
}
