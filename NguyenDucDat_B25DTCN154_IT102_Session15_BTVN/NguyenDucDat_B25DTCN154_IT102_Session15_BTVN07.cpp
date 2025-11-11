#include <stdio.h>

int binarySearch(int arr[], int size, int x) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2; 

        if (arr[mid] == x) {
            return mid; 
        } else if (arr[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}

int main() {
    int arr[] = {1,3,5,7,10,12,14};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int result = binarySearch(arr, size, x);

    if (result != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, result);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

