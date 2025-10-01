/* Passing array of structure as argument */

#include<stdio.h>
struct abc{
    int a;
    char b;
};
    struct abc arr[2]={{1,'A'},{2,'B'}};

#include<stdio.h>
struct point{
    int x, y;
};
void print(struct point arr[]){
    for(int i=0;i<2;i++)
    printf("%d %d\n", arr[i].x, arr[i].y);
}
void main(){
    struct point arr[2]={{1,2},{3,4}};    // treat them as single variable
    print(arr);
}