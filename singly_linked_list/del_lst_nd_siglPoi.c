/* Deletion of the last node using single pointer */

#include<stdio.h>
#include <stdlib.h>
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
void del_last(struct node *head){
    if(head==NULL)
    printf("List is already empty!");
    else if(head->link==NULL)
    {
        free(head);
        head=NULL;
    }
    else{
        struct node *temp=head;
        while(temp->link->link!=NULL)
        {
            temp=temp->link;
        }
        free(temp->link);
        temp->link=NULL;
    }
}
void main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    add_at_end(head, 98);
    add_at_end(head, 3);

    del_last(head);

    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->link;
    }
}