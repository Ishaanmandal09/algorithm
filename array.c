//insert  a new element into an array at a given position;
#include<stdio.h>
int main(){
    int arr[10]= {4,7,3,5,2};
    int n, position,x;
    int elements = 5;

    printf("enter the number you want  \n");

    scanf("%d",&n);

    printf("enter the index you want to put from (0-4) \n ");

    scanf("%d",&position);

    for(x= elements; x>=position; x--){
        arr[x+1]=arr[x];
    }
    arr[position] = n;
    elements++;

    printf("the updated array is\n");

    for(x=0;x < elements ; x++ ){
        printf("%d",arr[x]);
        printf("\t,");
    }
    return 0;
}