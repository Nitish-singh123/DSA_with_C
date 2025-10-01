/* Adding elements at the end of array 
( When array is  full) */

#include <stdio.h>
#include <stdlib.h>
int add_at_end(int a[], int b[], int n, int freePos, int data){
    for (int i = 0; i < n; i++)
        b[i] = a[i];
    a[freePos] = data;
    freePos++;
    return freePos;
}
void main(){
    int a[3];
    int i, n, freePos;
    printf("Enter the number of elelments:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d ", &a[i]);
    int size = sizeof(a) / sizeof(a[0]);
    freePos = n;

    if (n == size)
    {
        int b[size + 2];
        freePos = add_at_end(a, b, size, freePos, 65);
        for (i = 0; i < freePos; i++)
            printf("%d ", b[i]);
    }
}