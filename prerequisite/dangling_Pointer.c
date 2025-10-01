#include <stdio.h>
#include <stdlib.h>
void main()
{
    int *ptr = (int *)malloc(sizeof(int));
    printf("Hello World!\n");
    free(ptr);
    ptr = NULL;         // now the ptr is no more dangling
}

#include <stdio.h>
int *fun()
{
    int num = 10;
    return &num;
}
void main()
{
    int *ptr = NULL;
    ptr = fun();
    printf("%d", *ptr);      // Segmentation fault
}