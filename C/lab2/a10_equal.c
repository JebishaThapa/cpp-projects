#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b) {
        if (b == c) {
            printf("All three numbers are equal.\n");
        } else {
            printf("Numbers are not equal.\n");
        }
    } else {
        printf("Numbers are not equal.\n");
    }

    return 0;
}
