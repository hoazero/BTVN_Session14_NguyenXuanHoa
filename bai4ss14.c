#include<stdio.h>

void printfOfArr (int arr[], int n){
	printf("mang hien tai la ");
	for(int i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
}

int main(){
	int arr[] = {0, 1, 2, 11, 43, 5, 8, 10, 99, 6};
	int n = 10;
	printfOfArr (arr, n);
	return 0;
}
