/* Deleting  the last element of an array */

#include <stdio.h>
#include <stdlib.h>
void main()
{
    int arr[] = {23, 3, 45, 12, 67, 54, 6, 4};
    int size = sizeof(arr) / sizeof(int);
    size--;
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
}