#include <stdio.h>

float sumVal(int a, int b){
	int sum = a + b;
	return sum;
}
int main(){
	int a = 6, b = 7;
	float result = sumVal(a, b);
	printf("tong 2 so la %.1f\n", result);
	return 0;
}
