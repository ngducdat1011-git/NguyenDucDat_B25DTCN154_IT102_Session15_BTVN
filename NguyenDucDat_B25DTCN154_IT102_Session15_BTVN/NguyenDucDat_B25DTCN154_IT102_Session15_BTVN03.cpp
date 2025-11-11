#include<stdio.h>

int reverseNumbers(int n){
	int reverse = 0;
	while(n != 0){
		int i = n % 10;
		reverse = reverse * 10 + i;
		n /= 10; 	
	}
	return reverse; 
}


int main(){
	int n;
	 
	printf("Nhap so nguyen n: ");
	scanf("%d", &n); 

	printf("So dao nguoc = %d\n", reverseNumbers(n));
	
	return 0; 
} 
