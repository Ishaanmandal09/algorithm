//write a c programe for liner search using user input ?
#include <stdio.h>
int linearSearch(int arr[], int count, int target) {
    for (int i = 0; i < count; i++) {
        if(arr[i] == target) {
            return i;
        }
    }
    return -1;
}
int main() {
     int i,count;
    int arr[100];
    int target;
    printf("enter the no. of element you want:\n");
    scanf("%d",&count);
    printf("enter the array:\n");
    for (i = 0; i < count; i++) {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element you want to search: ");
    scanf("%d", &target);
    int result = linearSearch(arr,count, target);
    if (result != -1) {
        printf("Element found ");
    } else {
        printf("Element not found\n");
    }
    return 0;
}