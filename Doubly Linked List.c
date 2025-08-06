// /* Creating a Node */

// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->prev = NULL;
//     head->data = 45;
//     head->next = NULL;
// }

// /* Insertion a node in an empty list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }
// void main(){
//     struct node *head=NULL;
//     head=addToEmpty(head,45);
//     printf("%d",head->data);
//     free(head);
// }

// /* Inserting a node at the beginning of the list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtBeg(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     temp->next=head;
//     head->prev=temp;
//     head=temp;
// }
// void main(){
//     struct node *head=NULL;
//     struct node *ptr;
//     head=addToEmpty(head,45);

//     head=addAtBeg(head,34);

//     ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
// }

/* Insertion at the end of the list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtBeg(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     temp->next=head;
//     head->prev=temp;
//     head=temp;
// }

// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// void main(){
//     struct node *head=NULL;
//     struct node *ptr;
//     head=addToEmpty(head,45);

//     head=addAtBeg(head,34);

//     head=addAtEnd(head,9);

//     ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
// }


/* Insertion in  between the nodes */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtBeg(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     temp->next=head;
//     head->prev=temp;
//     head=temp;
// }

// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *addAfterPos(struct node *head,int data,int pos){
//     struct node *temp=head;
//     struct node *newP=NULL;
//     struct node *temp2=NULL;

//     newP=addToEmpty(newP,data);  // makes New node

//     while(pos!=1)
//     {
//         temp=temp->next;
//         pos--;
//     }

//     // if(temp->next==NULL)    // if it is last pos then that's y if has to be consider
//     // {
//     //     temp->next=newP;
//     //     newP->prev=temp;
//     // }
//     // else{
//         temp2=temp->next;
//     temp->next=newP;
//     temp2->prev=newP;
//     newP->prev=temp;
//     newP->next=temp2;
//     //}
//     return head;
// }

// void main(){

//     struct node *head=NULL;
//     struct node *ptr;

//     int pos=2;
//     head=addToEmpty(head,45);

//     head=addAtBeg(head,34);
    
//     head=addAtEnd(head,9);

//     head=addAfterPos(head,25,pos);

//     ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
// }


// /* Insert node before of any position  */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtBeg(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     temp->next=head;
//     head->prev=temp;
//     head=temp;
//     return head;
// }

// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *addBeforePos(struct node *head,int data,int pos){
//     struct node *temp=head;
//     struct node *temp2=NULL;
//     struct node *newP=addToEmpty(newP,data);

//     while(pos>2){
//         temp=temp->next;
//         pos--;
//     }
//     if(pos==1)
//     {
//         head=addAtBeg(head,data);
//     }
//     else{
//         temp2=temp->next;
//     temp->next=newP;
//     temp->prev=newP;
//     newP->prev=temp;
//     newP->next=temp2;
// }
// return head;
// }

// void main(){

//     struct node *head=NULL;
//     struct node *ptr;

//     int pos=3;
//     head=addToEmpty(head,45);

//     head=addAtBeg(head,34);
    
//     head=addAtEnd(head,9);

//     head=addBeforePos(head,25,pos);

//     ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
// }


/* Create an Entire  Doubly Linked List */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }
// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *CreateList(struct node *head){
//     int i,n,data;
//     printf("Enter the number of nodes:");
//     scanf("%d",&n);
//     if(n==0)
//     return head;

//     printf("Enter the elements for node 1:");
//     scanf("%d",&data);
//     head=addToEmpty(head,data);

//     for(i=1;i<n;i++)
//     {
//         printf("Enter the elements for node %d:",i+1);
//         scanf("%d",&data);
//         head=addAtEnd(head,data);
//     }
//     return head;
// }
// void main(){
//     struct node *head=NULL;
//     head=CreateList(head);

//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
// }

// /* Deleting the first node of the list  */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *delFirst(struct node *head){
//     // head=head->next;
//     // free(head->prev);
//     // head->prev=NULL;

//     struct node *temp=head;
//     head=head->next;
//     free(temp);
//     temp=NULL;
//     return head;
// }

// struct node *print(struct node *head){
//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
//     printf("\n");
// }


// void main(){
//     struct node *head=NULL;
//     head=addToEmpty(head,45);

//     head=addAtEnd(head,34);
//     head=addAtEnd(head,9);
//     printf("Before deletion:\n");
//     print(head);

//     head=delFirst(head);
//     printf("After deletion:\n");
//     print(head);
// }


// /* Deleting the Last node of the list  */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }

// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *delLast(struct node *head){
//     struct node *temp=head;
//     while(temp->next->next!=NULL)   // own logic 
//     {
//         temp=temp->next;
//     }
//     free(temp->next);
//     temp->next=NULL;
//     return head;
// }

// struct node *print(struct node *head){
//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
//     printf("\n");
// }


// void main(){
//     struct node *head=NULL;
//     head=addToEmpty(head,45);

//     head=addAtEnd(head,34);
//     head=addAtEnd(head,9);

//     printf("Before deletion:\n");
//     print(head);

//     head=delLast(head);
//     printf("After deletion:\n");
//     print(head);
// }

// /* Deleting the intermediate node of the list  */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }
// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }

// struct node *print(struct node *head){
//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
//     printf("\n");
// }

// struct node *delInter(struct node *head,int pos){
//     struct node *temp=head;
//     while(pos>1)
//     {
//         temp=temp->next;
//         pos--;
//     }
//     head->next=temp->next;          // own logic
//     temp->next=head->next;
//     free(temp);
//     temp=NULL;
//     return head;
// }

// void main(){
//     struct node *head=NULL;
    
//     head=addToEmpty(head,45);
//     head=addAtEnd(head,34);
//     head=addAtEnd(head,9);

//     printf("Before deletion:\n");
//     print(head);

//     int pos=2;
//     head=delInter(head, pos);
//     printf("After deletion:\n");
//     print(head);
// }



// /* Reversing the doubly linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;
//     head=temp;
//     return head;
// }
// struct node *addAtEnd(struct node *head,int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=NULL;
//     temp->data=data;
//     temp->next=NULL;

//     struct node *pt=head;
//     while(pt->next!=NULL)
//     {
//         pt=pt->next;
//     }
//     pt->next=temp;
//     temp->prev=pt;
//     return head;
// }
// struct node *print(struct node *head){
//     struct node *ptr=head;
//     while(ptr!=NULL)
//     {
//         printf("%d ",ptr->data);
//         ptr=ptr->next;
//     }
//     printf("\n");
// }

// struct node *Reverse(struct node *head){
//     struct node *ptr1=head;
//     struct node *ptr2=ptr1->next;

//     ptr1->next=NULL;
//     ptr1->prev=ptr2;
//     while(ptr2!=NULL)
//     {
//         ptr2->prev=ptr2->next;
//         ptr2->next=ptr1;;
//         ptr1=ptr2;
//         ptr2=ptr2->prev;
//     }
//     head=ptr1;
//     return  head;
// }

// void main(){
//     struct node *head=NULL;
    
//     head=addToEmpty(head,45);
//     head=addAtEnd(head,34);
//     head=addAtEnd(head,9);

//     printf("Before Reverse:\n");
//     print(head);

//     head=Reverse(head);

//     printf("After Reverse:\n");
//     print(head);
// }

