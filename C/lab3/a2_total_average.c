#include <stdio.h>

int main(){
    int arr[20], i, sum = 0, count = 0;
    float avg = 0;
    printf("AUTHOR: JEBISHA THAPA\n");

    printf("enter 10 elements:\n");
    for (i = 0; i < 10; i++){
        scanf("%d", &arr[i]);
        if(arr[i] % 2 ==0){
            sum+= arr[i];
            count++;
        }
    }

    if (count > 0){
        avg = (float)sum / count;
    }

    printf("total: ", sum);
    printf("average: ", avg);

    return 0;
}