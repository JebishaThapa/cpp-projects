#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    int a, b;
    printf("Enter two different numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        printf("%d is greater\n", a);
    } else {
        printf("%d is greater\n", b);
    }

    return 0;
}
