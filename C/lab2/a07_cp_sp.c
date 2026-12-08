#include <stdio.h>

int main() {
    printf("AUTHOR: JEBISHA THAPA\n");
    float cp, sp;
    printf("Enter Cost Price (CP) and Selling Price (SP): ");
    scanf("%f %f", &cp, &sp);

    if (sp > cp) {
        printf("Gain = %.2f\n", sp - cp);
    } else if (cp > sp) {
        printf("Loss = %.2f\n", cp - sp);
    } else {
        printf("No profit, no loss\n");
    }

    return 0;
}
