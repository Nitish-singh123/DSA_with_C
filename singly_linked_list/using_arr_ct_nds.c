/* Using array counting no. of nodes */

#include <stdio.h>
#include <stdlib.h>
void main(){
    int arr[] = {45, 98, 3};
    int n = sizeof(arr) / sizeof(int);
    printf("Count=%d\n", n);

    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}