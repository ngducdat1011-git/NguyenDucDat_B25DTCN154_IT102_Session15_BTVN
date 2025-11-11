#include<stdio.h>

int countElement(int a[], int size, int value){
	int count = 0; 
	for(int i = 0; i < size; i++){
		if(a[i] == value){
			count++;
		}
	}
	return count; 
}


int main(){
	int i, size, value;
	
	printf("Nhap so phan tu: ");
	scanf("%d", &size); 
	
	int a[size]; 
	 
	for(int i = 0; i < size; i++){
		printf("[%d] = ", i);
		scanf("%d", &a[i]);
	}
	
	printf("So can tim: ");
	scanf("%d", &value);

	printf("So lan xuat hien: %d", countElement(a, size, value));
	
	return 0; 
} 
