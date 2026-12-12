#include <stdio.h>

int main(){
    int arr[20], i, max, min;
    printf("AUTHOR: JEBISHA THAPA\n");
    printf("enter 10 numbers:\n");
    for (i = 0; i < 10; i++){
        scanf("%d", arr[i]);
    }

    max = min = arr[0];

    for (i = 1; i < 10; i++){
        if (arr[i] > max){
            max = arr[i];
        } 
        if (arr[i] < min){
            min = arr[i];
        }
    }

    printf("max value: ", max);
    printf("min value: ", min);

    return 0;
}