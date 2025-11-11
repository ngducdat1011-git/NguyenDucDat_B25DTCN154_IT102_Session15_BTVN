#include<stdio.h>

int total(int n){
	int sum=0;
	if(n<0){
		n=-n;
	}
	while (n>0){
		sum += n%10;
		n/=10;
	}
	return sum;
}
int main(){
	int n;
	printf("Nhap mot so nguyen bat ki: ");
	scanf("%d", &n);
	
	printf("Tong cua cac phan tu trong so nguyen la:%d\n", total(n)); 
	return 0;
}
