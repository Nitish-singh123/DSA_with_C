/* Wild Pointer (uninitialized pointers)*/

#include <stdio.h>
void main()
{
    int *p;
    *p = 10;
}

/* To avoid such problems */

#include <stdio.h>
void main()
{
    int var = 10;
    int *p;
    p = &var;
}


#include <stdio.h>
void main()
{
    int var = 10;
    int *p = &var;
}
