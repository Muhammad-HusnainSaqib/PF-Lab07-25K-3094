#include <stdio.h>
int main (){
    int arr[11];
    int count = 0,val = 0;
    int max = 0,min = 0,i;
    for (i = 0; i < 10; i++ ){
    printf("\nEnter the value: ");
    scanf("%d", &arr[i]);
    if(i == 0){
        max = arr[i];
        min = arr[i];
    }
    if(arr[i] > max){
        max = arr[i];
    }
    if(arr[i] < min){
        min = arr[i];
    }
}
    printf("Diff between max(%d) and min(%d) is%d: ",max,min,max-min);
    
    
    return 0;
}
