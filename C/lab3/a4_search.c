#include <stdio.h>

int main(){
    int arr[10]={12, 45, 32, 45, 40, 67, 89, 76, 23, 67};
    int i, key, found = 0;
    printf("AUTHOR: JEBISHA THAPA\n");
    printf("enter element to search: ");
    scanf("%d", key);

    for (i = 0; i < 10; i++){
        if (arr[i] == key){
            printf("element found at index %d\n", key, i);
            found = 1;
            break;
        }
    }

    if (!found){
        printf("element not found");
    }
    return 0;

}