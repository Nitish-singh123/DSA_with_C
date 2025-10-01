/* if the structure is very large in size then use 
Passing pointer to structure as an argument (call by reference) 
*/

#include<stdio.h>
struct point{
    int x,y;
};
void print(struct point *ptr){
    printf("%d %d\n",ptr->x, ptr->y);

}
void main()
{
    struct point p1={23, 45};
    struct point p2={56,90};
    print(&p1);
    print(&p2);
}





