
/* Deletion of the first element of an array */

#include<stdio.h>
int del_first(int arr[],int n){
    if(n==0)
    {
        printf("Array is empty");
        return n;
    }
    for(int i=0;i<n-1;i++)
    arr[i]=arr[i+1];
    return n-1;
}
void main(){
    int n,i,arr[8];
    printf("Enter the number of elements:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);

    n=del_first(arr,n);

    for(i=0;i<n;i++)
    printf("%d ",arr[i]);
}