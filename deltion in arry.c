//delet a element in a given array
#include<stdio.h>
int main(){
    int arr[10]= {4,7,3,5,2};
    int position;
    int x;
    int size = 5;

    printf("enter the index you want to remove from (0-4) \n ");
    scanf("%d",&position);

    for(x =position; x<size - 1 ; x++){
     arr[x]=arr[x+1];
    }
    printf("\nthe updated array is\n");

    for(x=0;x < size - 1 ; x++ ){
        printf("%d",arr[x]);
        printf("\n");
    }
    return 0;
}