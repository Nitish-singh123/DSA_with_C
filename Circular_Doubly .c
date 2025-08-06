
///* Creating a node of Circular Doubly linked list */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *circularDoubly(int data){
//     struct node *temp=malloc(sizeof(struct node));

//     temp->data=data;
//     temp->prev=temp;
//     temp->next=temp;
//     return temp;
// }
// void main(){
//     int data=45;
//     struct node *tail=circularDoubly(data);

//     printf("%d ",tail->data);
// }


// /* Insert  at the beginning of the node (Imagine 2 nodes are already there)*/

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=temp;
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         temp->prev=newP;
//         tail->next=newP;
//         return tail;
//     }
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     printf("No Elements in the list ");
//     else{
//         struct node *ptr=tail->next;
//       do
//         {
//             printf("%d ",ptr->data);
//             ptr=ptr->next;
//         }while(ptr!=tail->next);
//     }
// }

// void main(){
//     struct node *tail=NULL;
//     tail=addToEmpty(45);
//     tail=addAtBeg(tail,56);
//     print(tail);
// }


/* Inserting at the End */

// include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=temp;
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }

// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         temp->prev=newP;
//         tail->next=newP;
//         return tail;
//     }
// }

// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         tail->next=newP;
//         temp->prev=newP;
//         tail=newP;
//         return tail;
//     }
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     printf("No Elements in the list ");
//     else{
//         struct node *ptr=tail->next;
//       do
//         {
//             printf("%d ",ptr->data);
//             ptr=ptr->next;
//         }while(ptr!=tail->next);
//     }
// }

// void main(){
//     struct node *tail=NULL;
//     tail=addToEmpty(34);
//     tail=addAtBeg(tail,45);
    
//     tail=addAtEnd(tail,55);
//     print(tail);
// }


/* Insert between the nodes */

// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };
// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=temp;
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }
// struct node *addAtBeg(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         temp->prev=newP;
//         tail->next=newP;
//         return tail;
//     }
// }
// void print(struct node *tail){
//     if(tail==NULL)
//     printf("No Elements in the list ");
//     else{
//         struct node *ptr=tail->next;
//       do
//         {
//             printf("%d ",ptr->data);
//             ptr=ptr->next;
//         }while(ptr!=tail->next);
//     }
// }

// struct node *addAfterPos(struct node *tail,int data,int pos){
//     struct node *newP=addToEmpty(data);
//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         while(pos>1)
//         {
//             temp=temp->next;
//             pos--;
//         }
//         newP->prev=temp;
//         newP->next=temp->next;
//         temp->next=newP;
//         temp->next->prev=newP;
//         if(temp==tail)
//         tail=tail->next;
//         return tail;
//     }
// }

// void main(){
//     struct node *tail=NULL;
//     tail=addToEmpty(34);
//     tail=addAtBeg(tail,45);
//     tail=addAtBeg(tail,6);

//     tail=addAfterPos(tail,56,2);
//     print(tail);
//}

// /* Deletion of first node */
// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=temp;
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }
// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         tail->next=newP;
//         temp->prev=newP;
//         tail=newP;
//         return tail;
//     }
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     printf("No Elements in the list ");
//     else{
//         struct node *ptr=tail->next;
//       do
//         {
//             printf("%d ",ptr->data);
//             ptr=ptr->next;
//         }while(ptr!=tail->next);
//     }
// }

// struct node *delFirst(struct node *tail){
//     if(tail==NULL)
//     return tail;

//     struct node *temp=tail->next;
//     if(temp==tail)
//     {
//         free(tail);
//         tail=NULL;
//         return tail;
//     }

//         tail->next=temp->next;
//         temp->next->prev=tail;
//         free(temp);
//         temp=NULL;
//         return tail;
// }
    

// void main(){
//     struct node *tail=NULL;
//     tail=addToEmpty(34);
//     tail=addAtEnd(tail,45);
//     tail=addAtEnd(tail,6);
//     printf("Before Deletion:\n");
//     print(tail);

//     tail=delFirst(tail);
//     printf("\nAfter Deletion:\n");
//     print(tail);
// }


// /* Deletion of Last node */
// #include<stdio.h>
// #include<stdlib.h>
// struct node{
//     struct node *prev;
//     int data;
//     struct node *next;
// };

// struct node *addToEmpty(int data){
//     struct node *temp=malloc(sizeof(struct node));
//     temp->prev=temp;
//     temp->data=data;
//     temp->next=temp;
//     return temp;
// }
// struct node *addAtEnd(struct node *tail,int data){
//     struct node *newP=addToEmpty(data);

//     if(tail==NULL)
//     return newP;
//     else{
//         struct node *temp=tail->next;
//         newP->next=temp;
//         newP->prev=tail;
//         tail->next=newP;
//         temp->prev=newP;
//         tail=newP;
//         return tail;
//     }
// }

// void print(struct node *tail){
//     if(tail==NULL)
//     printf("No Elements in the list ");
//     else{
//         struct node *ptr=tail->next;
//       do
//         {
//             printf("%d ",ptr->data);
//             ptr=ptr->next;
//         }while(ptr!=tail->next);
//     }
// }

// struct node *delLast(struct node *tail){
//     struct node *temp;
//     if(tail==NULL)
//     return tail;

//     if(temp==tail)
//     {
//         free(tail);
//         tail=NULL;
//         return tail;
//     }

//     temp=tail->prev;
//     temp->next=tail->next;
//     tail->next->prev=temp;
//     free(tail);
//     tail=temp;
// }

// void main(){
//     struct node *tail=NULL;
//     tail=addToEmpty(34);
//     tail=addAtEnd(tail,45);
//     tail=addAtEnd(tail,6);
//     printf("Before Deletion:\n");
//     print(tail);

//     tail=delLast(tail);
//     printf("\nAfter Deletion:\n");
//     print(tail);
// }

/* Deletion of Intermediate node */

#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *addToEmpty(int data){
    struct node *temp=malloc(sizeof(struct node));
    temp->prev=temp;
    temp->data=data;
    temp->next=temp;
    return temp;
}
struct node *addAtEnd(struct node *tail,int data){
    struct node *newP=addToEmpty(data);

    if(tail==NULL)
    return newP;

    else{
        struct node *temp=tail->next;
        newP->next=temp;
        newP->prev=tail;
        tail->next=newP;
        temp->prev=newP;
        tail=newP;
        return tail;
    }
}
void print(struct node *tail){
    if(tail==NULL)
    printf("No Elements in the list ");
    else{
        struct node *ptr=tail->next;
      do
        {
            printf("%d ",ptr->data);
            ptr=ptr->next;
        }while(ptr!=tail->next);
    }
}

struct node *delInter(struct node *tail,int pos){
    struct node *temp=tail->next;
    while(pos>1)
    {
        temp=temp->next;
        pos--;
    }
    struct node *temp2=temp->prev;
    temp2->next=temp->next;
    temp->next->prev=temp2;
    free(temp);

    if(temp==tail)
    tail=temp2;
    return tail;
}


void main(){
    struct node *tail=NULL;
    tail=addToEmpty(34);
    tail=addAtEnd(tail,45);
    tail=addAtEnd(tail,6);
    printf("Before Deletion:\n");
    print(tail);

    tail=delInter(tail,2);
    printf("\nAfter Deletion:\n");
    print(tail);
}
