#include<stdio.h>

int totalArray(int arr[], int n){
	int sum = 0;
	for(int i = 0; i<n;i++){
		sum+=arr[i];
	}
	return sum;
}
int main(){
	int n;
	int arr[100];
	
	printf("Nhap so luong phan tu mang: ");
	scanf("%d", &n);
	
	printf("Nhap gia tri cac phan tu cua mang:\n");
	for(int i=0; i<n;i++){
		printf("arr[%d]=", i);
		scanf("%d", &arr[i]);
	}
	printf("Tong cac phan tu trong mang:%d\n", totalArray(arr,n));
	return 0;
}
