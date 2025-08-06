// /* Creating a node of  Circular Singly linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     int data;
//     struct node *next;
// };

// struct node *circularSingly(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }
// void main()
// {
//     int data=55;
//     struct node *tail=circularSingly(data);

//     printf("%d\n", tail->data);
// }


// /* Insertion a new node at the Beginning of circular singly linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node));
//     newP->data=data;
//     newP->next=tail->next;
//     tail->next=newP;
//     return tail;
// }

// void *print(struct node *tail){
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// void main()
// {
//     int data=45;
//     struct node *tail;
//     tail=addToEmpty(data);

//     tail=addAtBeg(tail,55);

//     print(tail);
// }

// /* Insertion at the end */

// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->next = temp;
//     return temp;
// }

// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node));
//     newP->data=data;
//     newP->next=tail->next;
//     tail->next=newP;
//     return tail;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// void main(){
//     int data = 6;
//     struct node *tail;
//     tail = addToEmpty(data);
//     tail=  addAtBeg(tail,45);
//     tail=addAtBeg(tail,34);

//     tail=addAtEnd(tail,56);

//     print(tail);
// }

// /* Insertion in between the nodes */

// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->next = temp;
//     return temp;
// }

// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node));
//     newP->data=data;
//     newP->next=tail->next;
//     tail->next=newP;
//     return tail;
// }

// void print(struct node *tail){
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// struct node *addAfterPos(struct node *tail,int data,int pos){
//     struct node *newP=malloc(sizeof(struct node));
//     newP->data=data;
//     newP->next=NULL;

//     struct node *ptr=tail->next;
//     while(pos>1)
//     {
//         ptr=ptr->next;
//         pos--;
//     }
//     // if(pos==tail)
//     // {
//     //     newP->next=tail->next;
//     //     tail->next-newP;
//     //     tail=tail->next;
//     // }
//     // else{
//     //     newP->next=ptr->next;
//     //     ptr->next=newP;
//     // }

//     newP->next=ptr->next;
//     ptr->next=newP;

//     if(ptr==tail)
//     {
//         tail=tail->next;
//     }
//     return tail;
// }

// void main(){
//     int data = 6,position=2;
//     struct node *tail;
//     tail = addToEmpty(data);
//     tail=  addAtBeg(tail,45);
//     tail=addAtBeg(tail,34);

//     tail=addAfterPos(tail,66,position);
//     print(tail);
// }

/*Create a circular singly linked list */
// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node ));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No node in the list");
//     }
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }
// struct node *createList(struct node *tail){
//     int n,i,data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d",&n);

//     if(n==0)
//     return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d",&data);
//     tail=addToEmpty(data);

//     for(i=1;i<n;i++)
//     {
//         printf("\nEnter the element %d:",i+1);
//         scanf("%d",&data);
//         tail=addAtEnd(tail,data);
//     }
//     return tail;
// }

// void main()
// {
//     struct node *tail=NULL;
//     tail=createList(tail);
//     print(tail);

// }

// // /* Deleting the first node of the circular linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node ));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No node in the list");
//     }
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }
// struct node *createList(struct node *tail){
//     int n,i,data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d",&n);

//     if(n==0)
//     return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d",&data);
//     tail=addToEmpty(data);

//     for(i=1;i<n;i++)
//     {
//         printf("\nEnter the element %d:",i+1);
//         scanf("%d",&data);
//         tail=addAtEnd(tail,data);
//     }
//     return tail;
// }

// struct node *delFirst(struct node *tail){
//     if(tail==NULL)
//     return tail;
//     if(tail->next==tail)
//     {
//         free(tail);
//         tail=NULL;
//         return tail;
//     }
//     struct node *temp=tail->next;
//     tail->next=temp->next;
//     free(temp);
//     temp=NULL;
//     return tail;
// }

// void main()
// {
//     struct node *tail=NULL;
//     tail=createList(tail);
//     printf("Before Deletion:\n");
//     print(tail);

//     tail=delFirst(tail);
//     printf("\nAfter Deletion:\n");
//     print(tail);
// }

// // /* Deleting the first node of the circular linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node ));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No node in the list");
//     }
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// struct node *createList(struct node *tail){
//     int n,i,data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d",&n);

//     if(n==0)
//     return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d",&data);
//     tail=addToEmpty(data);

//     for(i=1;i<n;i++)
//     {
//         printf("\nEnter the element %d:",i+1);
//         scanf("%d",&data);
//         tail=addAtEnd(tail,data);
//     }
//     return tail;
// }

// struct node *delLast(struct node *tail){

//     if(tail==NULL)
//     return tail;

//     if(tail->next==tail)
//     {
//         free(tail);
//         tail=NULL;
//         return tail;
//     }
//     struct node *temp=tail->next;
//     while(temp->next!=tail)
//     {
//         temp=temp->next;
//     }
//     temp->next=tail->next;
//     free(tail);
//     tail=temp;
//     return tail;
// }

// void main()
// {
//     struct node *tail=NULL;
//     tail=createList(tail);
//     printf("Before Deletion:\n");
//     print(tail);

//     tail=delLast(tail);
//     printf("\nAfter Deletion:\n");
//     print(tail);
// }

// // /* Deleting the Intermediate node of the circular linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node ));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No node in the list");
//     }
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// struct node *createList(struct node *tail){
//     int n,i,data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d",&n);

//     if(n==0)
//     return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d",&data);
//     tail=addToEmpty(data);

//     for(i=1;i<n;i++)
//     {
//         printf("\nEnter the element %d:",i+1);
//         scanf("%d",&data);
//         tail=addAtEnd(tail,data);
//     }
//     return tail;
// }
// struct node *delInter (struct node *tail,int pos){
//     if(tail==NULL)
//     return tail;

//     if(tail->next==tail)
//     {
//         free(tail);
//         tail=NULL;
//         return tail;
//     }
//     struct node *temp=tail->next;
//     while(pos>2)
//     {
//         temp=temp->next;
//         pos--;
//     }
//     struct node *temp2=temp->next;
//     temp->next=temp2->next;

//     if(temp2==tail)
//     tail=temp;
//     free(temp2);
//     temp2=NULL;
//     return tail;
// }

// void main()
// {
//     struct node *tail=NULL;
//     tail=createList(tail);
//     printf("Before Deletion:\n");
//     print(tail);

//     int pos;
//     printf("\nEnter the position:");
//     scanf("%d",&pos);
//     tail=delInter(tail,pos);

//     printf("\nAfter Deletion:\n");
//     print(tail);
// }

// /* Count the number of elements of the circular linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node {
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=malloc(sizeof(struct node ));
//     newP->data=data;
//     newP->next=NULL;

//     newP->next=tail->next;
//     tail->next=newP;
//     tail=tail->next;
//     return tail;
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No node in the list");
//     }
//     struct node *ptr=tail->next;
//     do{
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }while(ptr!=tail->next);
// }

// struct node *createList(struct node *tail){
//     int n,i,data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d",&n);

//     if(n==0)
//     return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d",&data);
//     tail=addToEmpty(data);

//     for(i=1;i<n;i++)
//     {
//         printf("\nEnter the element %d:",i+1);
//         scanf("%d",&data);
//         tail=addAtEnd(tail,data);
//     }
//     return tail;
// }

// struct node *countElement(struct node *tail){
//     if(tail==NULL)
//     {
//         printf("No elements are in the list");
//     }
//     struct node *temp=tail->next;
//     int c=0;
//     while(temp!=tail)
//     {
//         c++;
//         temp=temp->next;
//     }c++;
//     printf("Number of elements is:%d",c);
// }

// void main()
// {
//     struct node *tail=NULL;
//     tail=createList(tail);

//     tail=countElement(tail);
// }

// /* searching the element */

// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->next = temp;
//     return temp;
// }

// struct node *addAtEnd(struct node *tail, int data){
//     struct node *newP = malloc(sizeof(struct node));
//     newP->data = data;
//     newP->next = NULL;

//     newP->next = tail->next;
//     tail->next = newP;
//     tail = tail->next;
//     return tail;
// }

// struct node *createList(struct node *tail){
//     int n, i, data;
//     printf("\nEnter the number of node in the list:");
//     scanf("%d", &n);

//     if (n == 0)
//         return tail;

//     printf("\nEnter the element 1:");
//     scanf("%d", &data);
//     tail = addToEmpty(data);

//     for (i = 1; i < n; i++)
//     {
//         printf("\nEnter the element %d:", i + 1);
//         scanf("%d", &data);
//         tail = addAtEnd(tail, data);
//     }
//     return tail;
// }

// int *searchElement(struct node *tail, int element){

//     if (tail == NULL)
//         return -1;

//     int index = 0;
//     struct node *temp = tail->next;
//     do
//     {
//         if (temp->data == element)
//             return index;
//         temp = temp->next;
//         index++;
//     } while (temp != tail->next);
//     return -2;
// }

// void main(){
//     struct node *tail = NULL;
//     tail = createList(tail);

//     int element;
//     printf("\nEnter the element you want to search:");
//     scanf("%d", &element);

//     int index = searchElement(tail, element);
//     if (index == -1)
//         printf("Linked list is empty");
//     else if (index == -2)
//         printf("Element not found");
//     else
//         printf("Element %d is at index %d", element, index);
// }


