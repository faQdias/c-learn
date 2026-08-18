#include <stdio.h>
void sortArray(int *arr, int n);

int main() {
    int arr[] = {354,456,24,87,99,99,4,24,0,1};
    int size_of_arr = sizeof(arr) / sizeof(arr[0]);
	int i;
    printf("≈≈–Ú«∞: ");
    for (i = 0; i < size_of_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    sortArray(arr, size_of_arr);

    printf("≈≈–Ú∫Û: ");
    for (i = 0; i < size_of_arr; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

void sortArray(int *arr, int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {          
        for (j = 0; j < n - 1 - i; j++) { 
            if (arr[j] > arr[j + 1]) {     
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
