#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    int units;
    float bill;
    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 20) {
        bill = 80;
    } else if (units <= 100) {
        bill = 80 + (units - 20) * 7.25;
    } else {
        bill = 80 + (80 * 7.25) + (units - 100) * 9.50;
    }

    printf("Total Electricity Bill = Rs. %.2f\n", bill);

    return 0;
}
