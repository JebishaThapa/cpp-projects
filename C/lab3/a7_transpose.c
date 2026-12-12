#include <stdio.h>

int main() {
    int mat[3][4], i, j;
    printf("AUTHOR: JEBISHA THAPA\n");

    printf("Enter elements of 3x4 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Transpose of the matrix (4x3):\n");
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 3; i++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
