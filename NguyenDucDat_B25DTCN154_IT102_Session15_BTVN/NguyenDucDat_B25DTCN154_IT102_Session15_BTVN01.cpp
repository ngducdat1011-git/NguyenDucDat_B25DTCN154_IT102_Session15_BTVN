#include<stdio.h>

 int difference(int a, int b){
 	return a-b;
 }
 
 int product(int a, int b){
 	return a*b;
 }
int main(){
	int number1, number2;
	printf("Nhap so nguyen thu nhat: ");
	scanf("%d", &number1);
	printf("Nhap so nguyen thu hai: ");
	scanf("%d", &number2);
	
	printf("Hieu cua hai so nguyen la: %d\n", difference(number1, number2));
	printf("Tich cua hai so nguyen la: %d\n", product(number1, number2));
	return 0;
}
