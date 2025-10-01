#include <stdio.h>
void main()
{
    int *ptr = NULL;
    printf("%d", ptr);    // 0
    printf("%d",sizeof(NULL)); // 4 bytes
}



#include <stdio.h>
void main()
{
    int *ptr;
    ptr = (int *)malloc(2 * sizeof(int));
    if (ptr == NULL)
        printf("Memory coud not be allocated");
    else
        printf("Memory allocated successfully");    // output
}