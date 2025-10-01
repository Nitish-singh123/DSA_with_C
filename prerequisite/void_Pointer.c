#include <stdio.h>
void main()
{
    int n = 10;
    void *ptr = &n;

    printf("%d", *(int*)ptr);     // 10
}