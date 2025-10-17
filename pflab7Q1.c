#include <stdio.h>
int main(){
	int arr[5];
	int i, val;
	for (i = 0; i < 5; i++){
		printf(" \nEnter the value: ");
		scanf("%d", &val);
		if(i == 4){
			arr[0] = val;
		}
		else{
			arr[i + 1] = val;
		}
	}
	
	for (i = 0; i < 5; i++){
		printf("%d, ", arr[i]);
	} 
	
return 0;
}

