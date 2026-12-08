#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    int a, b, c;
    printf("Enter three different numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if ((a > b && a < c) || (a < b && a > c)) {
        printf("%d is the middle number\n", a);
    } else if ((b > a && b < c) || (b < a && b > c)) {
        printf("%d is the middle number\n", b);
    } else {
        printf("%d is the middle number\n", c);
    }

    return 0;
}
