// /* Void pointer */

// #include <stdio.h>
// void main()
// {
//     int n = 10;
//     void *ptr = &n;

//     printf("%d", *(int*)ptr);     // 10
// }

/* NULL Pointer */

// #include <stdio.h>
// void main()
// {
//     int *ptr = NULL;
//     printf("%d", ptr);    // 0
//     printf("%d",sizeof(NULL)); // 4 bytes
// }

// #include <stdio.h>
// void main()
// {
//     int *ptr;
//     ptr = (int *)malloc(2 * sizeof(int));
//     if (ptr == NULL)
//         printf("Memory coud not be allocated");
//     else
//         printf("Memory allocated successfully");    // output
// }

/* Dangling Pointers */

// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int *ptr = (int *)malloc(sizeof(int));
//     printf("Hello World!\n");
//     free(ptr);
//     ptr = NULL;         // now the ptr is no more dangling
// }

// #include <stdio.h>
// int *fun()
// {
//     int num = 10;
//     return &num;
// }
// void main()
// {
//     int *ptr = NULL;
//     ptr = fun();
//     printf("%d", *ptr);      // Segmentation fault
// }

/* Wild Pointer (uninitialized pointers)*/

// #include <stdio.h>
// void main()
// {
//     int *p;
//     *p = 10;
// }

/* To avoid such problems */

// #include <stdio.h>
// void main()
// {
//     int var = 10;
//     int *p;
//     p = &var;
// }
// #include <stdio.h>
// void main()
// {
//     int var = 10;
//     int *p = &var;
// }

// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int *p = (int *)malloc(sizeof(int));
//     *p = 10;
//     free(p);
// }

// /* Use case of malloc() function */
// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int i, n;
//     printf("\nEnter the number of intergers:");
//     scanf("%d", &n);
//     int *ptr = (int *)malloc(n * sizeof(int));

//     if (ptr == NULL){
//         printf("Memory not available.");
//         // exit(1);
//     }
//     for (i = 0; i < n; i++){
//         printf("Enter an integer:");
//         scanf("%d", ptr + i);
//     }
//     for (i = 0; i < n; i++)
//         printf("%d ", *(ptr + i));
// }

/* Use case of calloc( 2 argument) function */

/* Use case of realloc*/

// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int i;
//     int *ptr=(int*)malloc(2*sizeof(int));

//     if(ptr=NULL){
//         printf("Memory not available!");
//         exit(1);
//     }
//     printf("Enter the two numbers:\n");
//     for(i=0;i<2;i++){
//         scanf("%d",ptr+i);
//     }
//     ptr=(int*)realloc(ptr,4*sizeof(int));
//     if(ptr==NULL){
//         printf("Memory not available");
//         exit(1);
//     }
//     printf("Enter 2 more integers:\n");
//     for(i=2;i<4;i++)
//     scanf("%d",ptr+i);

//     for(i=0;i<4;i++)
//     printf("%d ",*(ptr+i));
// }

// /* free(1 argument) function */
// #include<stdio.h>
// #include<stdlib.h>

// int *input(){
//     int *ptr,i;
//     ptr=(int*)malloc(5*sizeof(int));
//     printf("Enter 5 number:");
//     for(i=0;i<5;i++)
//     scanf("%d", ptr+i);
//     return ptr;
// }
// void main()
// {
//     int i,sum=0;
//     int *ptr=input();
//     for(i=0;i<5;i++)
//     sum+=*(ptr+i);

//     printf("Sum is: %d", sum);
//     free(ptr);
//     ptr=NULL;
// }

/* passing Structure members as an argument to a function   */
/* call by value */

// #include <stdio.h>
//  struct student{
//     char name[50];
//     int age;
//     int roll_no;
//     float marks;
// };
// void print(char name[], int age, int roll, float marks){
//     printf("%s %d %d %.2f", name, age, roll, marks);
// }
// void main(){
//      struct student s1 = {"Nick", 16, 50, 72.5};
//     print(s1.name, s1.age, s1.roll_no, s1.marks);
// }

/* by passing addresses(reference) */

// #include <stdio.h>
// struct charset{
//     char s;
//     int i;
// };
// void keyValue(char* s, int* i){
//     scanf("%c %d", s, i);
// }
// void main(){
//     struct charset cs;
//     keyValue(&cs.s, &cs.i);
//     printf("%c %d", cs.s, cs.i);
// }

// /* Passing structure variable as an argument to function  */
// #include<stdio.h>
// struct point{
//     int x,y;
// };
// void print(struct point p){
//     printf("%d %d\n", p.x, p.y);
// }
// void main(){
//     struct point p1={23,45};
//     struct point p2={56,90};
//     print(p1);
//     print(p2);
// }

/* if the structure is very large in size then use */
/* Passing pointer to structure as an argument */
// call by reference

// #include<stdio.h>
// struct point{
//     int x,y;
// };
// void print(struct point *ptr){
//     printf("%d %d\n",ptr->x, ptr->y);

// }
// void main()
// {
//     struct point p1={23, 45};
//     struct point p2={56,90};
//     print(&p1);
//     print(&p2);
// }

/* Returning structure variable from a function */

// #include<stdio.h>
// struct point{
//     int x,y;
// };
// struct point edit(struct point p){
//     (p.x)++;
//     p.y=p.y+5;
//     return p;
// }

// void print(struct point p){
//     printf("%d %d\n",p.x, p.y);
// }
// void main()
// {
//     struct point p1={ 23,45};
//     struct point p2={ 56,90};
//     p1=edit(p1);
//     p2=edit(p2);
//     print(p1);
//     print(p2);
// }

/* Returning a POinter to a structure from the function */

// #include <stdio.h>
// #include <stdlib.h>
// struct point{
//     int x,y;
// };
// struct point* fun(int a,int b){
//     struct point *ptr=(struct point*)malloc(sizeof(struct point));
//     ptr->x=a;
//     ptr->y=b+5;
//     return ptr;
// }
// void print(struct point *ptr){
//     printf("%d %d\n", ptr->x, ptr->y);
// }
// void main(){
//     struct point *ptr1,*ptr2;
//     ptr1=fun(2,3);
//     ptr2=fun(6,9);
//     print(ptr1);print(ptr2);
//     free(ptr1); free(ptr2);
// }

/* Passing array of structure as argument */

// #include<stdio.h>
// struct abc{
//     int a;
//     char b;
// };
//     struct abc arr[2]={{1,'A'},{2,'B'}};

// #include<stdio.h>
// struct point{
//     int x, y;
// };
// void print(struct point arr[]){
//     for(int i=0;i<2;i++)
//     printf("%d %d\n", arr[i].x, arr[i].y);
// }
// void main(){
//     struct point arr[2]={{1,2},{3,4}};    // treat them as single variable
//     print(arr);
// }

// /* Self referential structures */

// #include <stdio.h>
// struct code{
//     int i;
//     char c;
//     struct code *ptr;
// };
// void main(){
//     struct code var1;
//     struct code var2;

//     var1.i = 65;
//     var1.c = 'A';
//     var1.ptr = NULL;

//     var2.i = 66;
//     var2.c = 'B';
//     var2.ptr = NULL;

//     var1.ptr = &var2;
//     printf("%d %c", var1.ptr->i, var1.ptr->c);
// }


