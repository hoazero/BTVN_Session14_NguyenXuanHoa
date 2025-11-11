#include <stdio.h>

long long tinhGiaiThua(int n);

int main(){
	int n = 5;
	tinhGiaiThua(n);
	printf("gia thua cua %d la %lld ", n,tinhGiaiThua(n));
	
	return 0;
}

long long tinhGiaiThua(int n){
	int i; 
	long long sum = 1;
	for(i = 1; i <= n; i++){
		sum *= i;
    }
	return sum;
}

