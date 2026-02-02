#include <stdio.h>

int main()
{
    int n, target;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the element you want to search: ");
    scanf("%d", &target);
    int low = 0;
    int up = n - 1;
    int mid = (low + up) / 2;
    if (target < arr[0] || target > arr[n - 1])
    {
        printf("Element not found\n");
    }
    else
    {
        if (arr[mid] == target)
        {
            printf("Element found at index %d\n", mid);
        }
        if (arr[mid] < target)
        {
            low = mid + 1; 
        }
        if (arr[mid] > target)
        {
            up = mid - 1; 
        }
    }

    return 0;
}