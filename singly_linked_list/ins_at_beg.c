 /* Adding at the beginning of the array
(when Array is not full) */


#include<stdio.h>
#include<stdlib.h>

int add_beg(int arr[],int n,int data){
    for(int i=n-1;i>=0;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[0]=data;
    return n+1;
}
void main()
{
    int arr[10],data=10,i,n;
    printf("Enter the number of the elements:");
    scanf("%d",&n);

    printf("Enter the elements:");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);

    n=add_beg(arr,n,data);
    for(i=0;i<n;i++)
    printf("%d ",arr[i]);
}

/* When array is full then use another array having greater
 size to copy older one */