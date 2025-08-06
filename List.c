// /* Creating node of a single linked list */

// #include <stdio.h>
// #include <stdlib.h>

// struct node
// {
//     int data;
//     struct node *link;
// };
// void main()
// {
//     struct node *head = NULL;
//     head = (struct node *)malloc(sizeof(struct node));

//     head->data = 45;
//     head->link = NULL ;
//     printf("%d", head->data);      // 45
// }

// /* Creating a single linked list */

// #include <stdio.h>
// #include <stdlib.h>

// struct node{
//     int data;
//     struct node *link;
// };
// void main(){
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     struct node *current = malloc(sizeof(struct node));
//     current->data = 98;
//     current->link = NULL;
//     head->link=current;

//     current=malloc(sizeof(struct node));
//     current->data=3;
//     current->link=NULL;
//     head->link->link=current;
// }

/* Program to count the number of nodes */
// #include <stdio.h>
// #include <stdlib.h>

// struct node{
//     int data;
//     struct node *link;
// };
// void count_of_nodes(struct node *head){
//     int count = 0;
//     if (head == NULL)
//         printf("Linked list is empty");
//     struct node *ptr = NULL;
//     ptr = head;
//     while (ptr != NULL)
//     {
//         count++;
//         ptr = ptr->link;
//     }
//     printf("count=%d\n", count);
// }
// void print_data(struct node *head){
//     if (head == NULL)
//         printf("Linked list is empty");
//     struct node *ptr = NULL;
//     ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr=ptr->link;
//     }
// }
// void main(){
// struct node *head = malloc(sizeof(struct node));
// head->data =45;
// head->link = NULL;

// struct node *current = malloc(sizeof(struct node));
// current->data = 98;
// current->link = NULL;
// head->link=current;

// current=malloc(sizeof(struct node));
// current->data=3;
// current->link=NULL;
// head->link->link=current;

//     count_of_nodes(head);
// print_data(head);
// }

// /* Using array  */
// #include <stdio.h>
// #include <stdlib.h>
// void main(){
//     int arr[] = {45, 98, 3};
//     int n = sizeof(arr) / sizeof(int);
//     printf("Count=%d\n", n);

//     for (int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
// }

// /* Insertion node at the end of the list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head,int data){
//     struct node *ptr, *temp;
//     ptr=head;

//     temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->link=NULL;

//     while(ptr->link!=NULL){
//         ptr=ptr->link;
//     }
//     ptr->link=temp;
// }

// void print_data(struct node *head){
//     if (head == NULL)
//         printf("Linked list is empty");
//     struct node *ptr=head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr=ptr->link;
//     }
// }

// void main()
// {
//         struct node *head = malloc(sizeof(struct node));
//     head->data =45;
//     head->link = NULL;

//     struct node *current = malloc(sizeof(struct node));
//     current->data = 98;
//     current->link = NULL;
//     head->link=current;

//     current=malloc(sizeof(struct node));
//     current->data=3;
//     current->link=NULL;
//     head->link->link=current;

//     add_at_end(head,67);
//     print_data(head);
// }

// /* Optimal Code*/

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };

// struct node* add_at_end(struct node *ptr,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->data=data;
//     temp->link=NULL;

//     ptr->link=temp;
//     return temp;
// }
// void main(){
//     struct node *head=malloc(sizeof(struct node));
//     head->data=45;
//     head->link=NULL;
//     struct node *ptr=head;

//     ptr=add_at_end(ptr,98);
//     ptr=add_at_end(ptr,3);
//     ptr=add_at_end(ptr,67);

//     ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr=ptr->link;
//     }
// }

// /* Adding elements at the end of array ( When array is not full) */

// #include <stdio.h>
// #include <stdlib.h>
// int add_at_end(int a[], int freePos, int data){
//     a[freePos]=data;
//     freePos++;
//     return freePos;
// }
// void main()
// {
//     int a[10];
//     int i, n, freePos;
//     printf("Enter the number of elelments:");
//     scanf("%d", &n);
//     for (i = 0; i < n; i++)
//         scanf("%d ", &a[i]);

//     freePos = n;
//     freePos = add_at_end(a, freePos, 65);

//     for (i = 0; i < freePos; i++)
//         printf("%d ", a[i]);
// }

/* Adding elements at the end of array ( When array is  full) */

// #include <stdio.h>
// #include <stdlib.h>
// int add_at_end(int a[], int b[], int n, int freePos, int data){
//     for (int i = 0; i < n; i++)
//         b[i] = a[i];
//     a[freePos] = data;
//     freePos++;
//     return freePos;
// }
// void main(){
//     int a[3];
//     int i, n, freePos;
//     printf("Enter the number of elelments:");
//     scanf("%d", &n);
//     for (i = 0; i < n; i++)
//         scanf("%d ", &a[i]);
//     int size = sizeof(a) / sizeof(a[0]);
//     freePos = n;

//     if (n == size)
//     {
//         int b[size + 2];
//         freePos = add_at_end(a, b, size, freePos, 65);
//         for (i = 0; i < freePos; i++)
//             printf("%d ", b[i]);
//     }
// }

// /* Inserting node at the beginning */

// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// struct node *add_beg(struct node *head, int data){
//     struct node *ptr = malloc(sizeof(struct node));
//     ptr->data = data;
//     ptr->link = NULL;

//     ptr->link = head;
//     head = ptr;
//     return head;
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     struct node *ptr = malloc(sizeof(struct node));
//     ptr->data = 98;
//     ptr->link = NULL;
//     head->link = ptr;

//     int data = 3;
//     head = add_beg(head, data);

//     ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr = ptr->link;
//     }
// }

// /* Alternative of this program(Version 2.0) */

// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;
//     struct node *link;
// };
// void add_beg(struct node **head, int data){
//     struct node *ptr = malloc(sizeof(struct node));
//     ptr->data = data;
//     ptr->link = NULL;

//     ptr->link = *head;
//     *head = ptr;
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     struct node *ptr = malloc(sizeof(struct node));
//     ptr->data = 98;
//     ptr->link = NULL;
//     head->link = ptr;

//     int data = 3;
//     add_beg(&head, data);
//     ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr = ptr->link;
//     }
// }

// /* Adding at the beginning of the array */
// /* Array is not full */

// #include<stdio.h>
// #include<stdlib.h>

// int add_beg(int arr[],int n,int data){
//     for(int i=n-1;i>=0;i--)
//     {
//         arr[i+1]=arr[i];
//     }
//     arr[0]=data;
//     return n+1;
// }
// void main()
// {
//     int arr[10],data=10,i,n;
//     printf("Enter the number of the elements:");
//     scanf("%d",&n);

//     printf("Enter the elements:");
//     for(i=0;i<n;i++)
//     scanf("%d",&arr[i]);

//     n=add_beg(arr,n,data);
//     for(i=0;i<n;i++)
//     printf("%d ",arr[i]);
// }
/* When array is full then use another array having greater size to copy older one */

// /* Inserting a node at certain position */

// #include <stdio.h>
// #include <stdlib.h>

// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr, *temp;
//     ptr = head;

//     temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }
// void add_at_pos(struct node* head ,int data,int pos){
//     struct node *ptr=head;

//     struct node *ptr2=malloc(sizeof(struct node));
//     ptr2->data=data;
//     ptr2->link=NULL;

//     pos--;
//     while(pos != 1)
//     {
//         ptr=ptr->link;
//         pos--;
//     }
//     ptr2->link=ptr->link;
//     ptr->link=ptr2;
// }
// void main()
// {
// struct node *head = malloc(sizeof(struct node));
// head->data = 45;
// head->link = NULL;

// add_at_end(head, 98);
// add_at_end(head, 3);

//     int data = 67, position = 3;
//     add_at_pos(head, data, position);
//     struct node *ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr = ptr->link;
//     }
// }

// /* Inserting element at certain position using array */

// #include <stdio.h>
// void add_at_pos(int arr[], int arr2[], int n, int data, int pos)
// {
//     int i, index = pos - 1;
//     for (i = 0; i <= index - 1; i++)
//         arr2[i] = arr[i];

//     arr2[index] = data;
//     int j;
//     for (i = index + 1, j = index, i < n + 1, j < n, j++)
//         arr2[i] = arr[j];
// }
// void main()
// {
//     int arr[] = {2, 34, 21, 6, 7, 8, 90, 67, 23, 39};
//     int pos = 5, data = 78;
//     int size = sizeof(arr) / sizeof(int);
//     int arr2[size + 1];

//     add_at_pos(arr, arr2, size, data, pos);

//     for (int i = 0; i < size + 1; i++)
//         printf("%d ", arr2[i]);
// }

// /* Deletion the first node of the single linked list */

// #include <stdio.h>
// #include <stdlib.h>

// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr, *temp;
//     ptr = head;

//     temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }
// struct node *del_first(struct node *head)
// {
//     if (head == NULL)
//         printf("List is already empty!");
//     else
//     {
//         struct node *temp = head;
//         head = head->link;
//         free(temp);
//         temp = NULL;
//     }
//     return head;
// }
// void main()
// {
// struct node *head = malloc(sizeof(struct node));
// head->data = 45;
// head->link = NULL;

// add_at_end(head, 98);
// add_at_end(head, 3);

// head = del_first(head);

//     struct node *ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr = ptr->link;
//     }
// }

// /* Deletion the last node of the single linked list */

// #include <stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr, *temp;
//     ptr = head;

//     temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }

// struct node *del_last(struct node *head){
//     if(head==NULL)
//     printf("List is already empty!");
//     else if(head->link==NULL)
//     {
//         free(head);
//         head=NULL;
//     }
//     else{
//         struct node *temp=head;
//         struct node *temp2=head;
//         while(temp->link!=NULL)
//         {
//             temp2=temp;
//             temp=temp->link;
//         }
//         temp2->link=NULL;
//         free(temp);
//         temp=NULL;
//     }
//     return head;
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     add_at_end(head, 98);
//     add_at_end(head, 3);

//     head = del_last(head);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->link;
//     }
// }

/* Deletion the last node of the single linked list (Same progam only not returning head )*/
// #include<stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr, *temp;
//     ptr = head;

//     temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }

// void del_last(struct node *head){
//     if(head==NULL)
//     printf("List is already empty!");
//     else if(head->link==NULL)
//     {
//         free(head);
//         head=NULL;
//     }
//     else{
//         struct node *temp=head;
//         struct node *temp2=head;
//         while(temp->link!=NULL)
//         {
//             temp2=temp;
//             temp=temp->link;
//         }
//         temp2->link=NULL;
//         free(temp);
//         temp=NULL;
//     }
// }
// void main()
// {
// struct node *head = malloc(sizeof(struct node));
// head->data = 45;
// head->link = NULL;

// add_at_end(head, 98);
// add_at_end(head, 3);

//     del_last(head);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->link;
//     }
// }

// /* Deletion of the last node using single pointer */

// #include<stdio.h>
// #include <stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr=head;

//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }
// void del_last(struct node *head){
//     if(head==NULL)
//     printf("List is already empty!");
//     else if(head->link==NULL)
//     {
//         free(head);
//         head=NULL;
//     }
//     else{
//         struct node *temp=head;
//         while(temp->link->link!=NULL)
//         {
//             temp=temp->link;
//         }
//         free(temp->link);
//         temp->link=NULL;
//     }
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     add_at_end(head, 98);
//     add_at_end(head, 3);

//     del_last(head);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->link;
//     }
// }

// /* Deleting  the last element of an array */

// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int arr[] = {23, 3, 45, 12, 67, 54, 6, 4};
//     int size = sizeof(arr) / sizeof(int);
//     size--;
//     for (int i = 0; i < size; i++)
//         printf("%d ", arr[i]);
// }

// /* Deletion of the first element of an array */

// #include<stdio.h>
// int del_first(int arr[],int n){
//     if(n==0)
//     {
//         printf("Array is empty");
//         return n;
//     }
//     for(int i=0;i<n-1;i++)
//     arr[i]=arr[i+1];
//     return n-1;
// }
// void main(){
//     int n,i,arr[8];
//     printf("Enter the number of elements:");
//     scanf("%d",&n);
//     for(i=0;i<n;i++)
//     scanf("%d",&arr[i]);

//     n=del_first(arr,n);

//     for(i=0;i<n;i++)
//     printf("%d ",arr[i]);
// }

// /* Deletion of the Node at particular position */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr=head;

//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }
// void del_pos(struct node **head,int pos){
//     struct node *previous=*head;
//     struct node *current =*head;
//     if(*head==NULL)
//     printf("List is already empty");
//     else if(pos==1){
//         *head=current->link;
//         free(current);
//         current =NULL;
//     }
//     else{
//         while(pos!=1)
//         {
//             previous=current;
//             current=current->link;
//             pos--;
//         }
//         previous->link=current->link;
//         free(current);
//         current=NULL;
//     }
// }
// void main(){
// struct node *head = malloc(sizeof(struct node));
// head->data = 45;
// head->link = NULL;

// add_at_end(head, 98);
// add_at_end(head, 3);

//     int pos=2;
//     del_pos(&head,pos);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->link;
//     }
// }

// /* Deleting the Single Linke List  */

// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data)
// {
//     struct node *ptr = head;

//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }

// struct node *del_list(struct node *head)
// {
//     struct node *temp = head;

//     while (temp != NULL)
//     {
//         temp = temp->link;
//         free(head);
//         head = temp;
//     }
//     return head;
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     add_at_end(head, 98);
//     add_at_end(head, 3);

//     head = del_list(head);
    
//     if (head == NULL)
//         printf("Linked list deleted successfully");
// }


// /* Reversing a single linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     int data;
//     struct node *link;
// };
// void add_at_end(struct node *head, int data){
//     struct node *ptr=head;

//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     while (ptr->link != NULL)
//     {
//         ptr = ptr->link;
//     }
//     ptr->link = temp;
// }

// struct node *reverse(struct node *head){
//     struct node *prev=NULL;
//     struct node *next=NULL;

//     while(head!=NULL)
//     {
//         next=head->link;
//         head->link=prev;
//         prev=head;
//         head=next;
//     }
//     head=prev;
//     return head;
// };

// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;

//     add_at_end(head, 98);
//     add_at_end(head, 3);

//     head =reverse(head);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->link;
//     }
// }

/* Solved problem-1 */

/* => Deletion of the last node of the linked list bcz 
it will take O(n) ans aloso required another pointer to make changes(treverse)
*/

/* Solved-2 */

/* => Delete an element at the end of the list */




/* Inserting a new element in sorted singly linked list */

#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};

struct node* addAtEnd(struct node *ptr,int data){
    struct node *temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->link=NULL;

    ptr->link=temp;
    return temp;
}

struct node *insert(struct node* head,int data)
{
    struct node *newP=malloc(sizeof(struct node));
    newP->data=data;
    newP->link=NULL;

    int key=data;
    if(head==NULL || key<head->data)
    {
        newP->link=head;
        head=newP;
    }
    else{
        struct node *temp=head;
        while(temp->link!=NULL && temp->link->data<key)
        temp=temp->link;

        newP->link=temp->link;
        temp->link=newP;
    }
    return head;
}

void print(struct node *head)
{
    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ", ptr->data);
        ptr=ptr->link;
    }
}

void main(){
    struct node *head=malloc(sizeof(struct node));
    head->data=24;
    head->link=NULL;

    struct node *ptr=head;
    ptr=addAtEnd(ptr,45);
    ptr=addAtEnd(ptr,56);
    ptr=addAtEnd(ptr,100);
    print(head);

    printf("\n");
    head=insert(head,75);
    print(head);
}














