#include <stdio.h>

int soHoanHao(int n);

int main(){
	int a, b;
	printf("nhap so a \n");
	scanf("%d", &a);
	printf("nhap so b \n");
	scanf("%d", &b);
	
	if(soHoanHao (a)){
		printf("true\n");
	}else{
		printf("false\n");
	}
	
	if(soHoanHao (b)){
		printf("true\n");
	}else{
		printf("false\n");
	}
	
	return 0;
}

int soHoanHao(int n){
	int sum = 0;
	if(n <= 1){
		return 0;
	}
	
	
	for(int i = 1; i <= n / 2; i++){
		if(n % i == 0){
			sum += i;
		}
	}
	if(sum == n){
		return 1;
	}else{
		return 0;
	}
	
}
