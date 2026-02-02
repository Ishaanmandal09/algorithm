#include<stdio.h>
void swap(int *a,int *b) {
    int t=*a;
    *a = *b;
    *b = t;
}
int partition(int arr[],int low,int high){
    int pivot = arr[high];

    int i =(low-1);

     for(int j = low ; j<=high-1 ; j++){
        if(arr[j]<=pivot){
            i++;
            swap(&arr[i], &arr[j]);

        }
     }

     swap(&arr[i+1],&arr[high]);
      return(i+1);
}

      void sort(int arr[] , int low ,int high){
        if (low < high){
            int pi = partition(arr , low , high);
              sort(arr, low , pi - 1);
              sort(arr , pi + 1,high);
        }
      }
            void print(int arr[],int size){
                for(int i = 0;i<size;i++){
                    printf("%d",arr[i]);
                    printf("\n");

                }
            }

int main() {
    int arr[100];
    int n, i;
    printf("Enter number of elements:");
    scanf("%d",&n);
    
    printf("Enter %d elements:",n);
    for(i=0 ; i < n; i++){
        scanf("%d",&arr[i]);
    }

    printf("Given array is:\n");
    print(arr,n);

    sort(arr,0,n-1);

    printf("sorted array is \n");
    print(arr, n);
    
    return 0;
}