#include <stdio.h>

int main(){
    int arr[10], i;

    printf("AUTHOR: JEBISHA THAPA\n");
    printf("enter 10 elements:\n");

    for (i=0; i <10; i++){
        scanf("%d", &arr[i]);

    }

    printf("the elements are:\n");
    for (i=0; i< 10; i++){
        printf("%d", arr[i]);
    }
    return 0;
}