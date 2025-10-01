/* Passing structure variable as an argument to function */

#include<stdio.h>
struct point{
    int x,y;
};
void print(struct point p){
    printf("%d %d\n", p.x, p.y);
}
void main(){
    struct point p1={23,45};
    struct point p2={56,90};
    print(p1);
    print(p2);
}