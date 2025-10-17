#include <stdio.h>
int main(){
	int i, search,count = 0;
	int arr[10];
	for (i = 0; i < 10; i++){
		printf(" \nEnter the first value: ");
		scanf(" %d", &arr[i]);
	}
	
	printf("\nEnter the value you want to search in array:  ");
	scanf(" %d", &search);
	for(i = 0; i < 10; i++){
		if(arr[i] == search){
			count = count + 1;
		}
	}
	if(count > 0){
		printf("\n%d appeared %d times in the array", search,count);
	}
	else{
		printf("\nnumber not found");
	}
	return 0;
}
