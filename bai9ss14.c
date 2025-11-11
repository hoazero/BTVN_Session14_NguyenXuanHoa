#include <stdio.h>

int uocChungMax(int a, int b);
int main(){
	int x = 24, y = 18;
	printf("2 so la %d va %d \n", x, y);
	printf("UCLN la %d ",uocChungMax(x, y));
	
	return 0;
}

int uocChungMax(int a, int b){
	while (b != 0){
		int temp = b;
		b = a % b;
		a = temp;
	}
	return a;
}
