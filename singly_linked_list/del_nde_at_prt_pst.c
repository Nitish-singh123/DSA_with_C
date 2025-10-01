
/* Deletion of the Node at particular position */

#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
};
void add_at_end(struct node *head, int data){
    struct node *ptr=head;

    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
}
void del_pos(struct node **head,int pos){
    struct node *previous=*head;
    struct node *current =*head;
    if(*head==NULL)
    printf("List is already empty");
    else if(pos==1){
        *head=current->link;
        free(current);
        current =NULL;
    }
    else{
        while(pos!=1)
        {
            previous=current;
            current=current->link;
            pos--;
        }
        previous->link=current->link;
        free(current);
        current=NULL;
    }
}
void main(){
struct node *head = malloc(sizeof(struct node));
head->data = 45;
head->link = NULL;

add_at_end(head, 98);
add_at_end(head, 3);

    int pos=2;
    del_pos(&head,pos);

    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->link;
    }
}
