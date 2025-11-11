#include <stdio.h>

int removeDuplicate(int arr[], int size) {
    int i, j, k;
    for (i = 0; i < size; i++) {
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) { 
                for (k = i; k < size - 1; k++) {
                    arr[k] = arr[k + 1]; 
                }
                size--; 
                i--;    
                break;
            }
        }
    }
    return size;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = 8;

    int newSize = removeDuplicate(arr, size);

    printf("Mang sau khi bo phan tu trung lap: ");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("Kich thuoc moi cua mang: %d\n", newSize);

    return 0;
}

