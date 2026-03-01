#include <stdio.h>

void insertionSort(int arr[], int n) {
    int i, j, key;
    for ( i = 1; i < n; i++) {
         key = arr[i];
         j = i - 1;
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
int main() {
    int n;
    printf("Enter the number of elements for array A: ");
    scanf("%d", &n);
    int A[n];
    printf("Enter the elements in array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }    
    int m;
    printf("Enter the number of elements for array B: ");
    scanf("%d", &m);
    int B[m];
    printf("Enter the elements in array: ");
    for (int i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }  

    int arr[n+m];
    for (int i = 0; i < n; i++) {

        arr[i] = A[i];
    }
    for (int i = 0; i < m; i++) {
        arr[n+i] = B[i];
    }
    insertionSort(arr, n+m);
    
    printf("Sorted array: ");
    for (int i = 0; i < n+m; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}