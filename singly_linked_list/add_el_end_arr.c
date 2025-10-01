/* Adding elements at the end of array 
( When array is not full) */

#include <stdio.h>
#include <stdlib.h>
int add_at_end(int a[], int freePos, int data){
    a[freePos]=data;
    freePos++;
    return freePos;
}
void main()
{
    int a[10];
    int i, n, freePos;
    printf("Enter the number of elelments:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d ", &a[i]);

    freePos = n;
    freePos = add_at_end(a, freePos, 65);

    for (i = 0; i < freePos; i++)
        printf("%d ", a[i]);
}