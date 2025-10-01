/* Inserting element at certain position using array */

#include <stdio.h>
void add_at_pos(int arr[], int arr2[], int n, int data, int pos)
{
    int i, index = pos - 1;
    for (i = 0; i <= index - 1; i++)
        arr2[i] = arr[i];

    arr2[index] = data;
    int j;
    for (i = index + 1, j = index, i < n + 1, j < n, j++)
        arr2[i] = arr[j];
}
void main()
{
    int arr[] = {2, 34, 21, 6, 7, 8, 90, 67, 23, 39};
    int pos = 5, data = 78;
    int size = sizeof(arr) / sizeof(int);
    int arr2[size + 1];

    add_at_pos(arr, arr2, size, data, pos);

    for (int i = 0; i < size + 1; i++)
        printf("%d ", arr2[i]);
}
