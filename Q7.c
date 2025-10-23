#include <stdio.h>
int main() {
    int arr[10];
    int seen[100] = {0};
    int i;
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < 10; i++) {
        if (seen[arr[i]] == 1) {
            arr[i] = -1;  
        } else {
            seen[arr[i]] = 1;  
        }
    }
    printf("\nUpdated array (duplicates replaced with -1):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

