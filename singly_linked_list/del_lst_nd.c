
 /* Deletion the last node of the single linked list */

#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *link;
};
void add_at_end(struct node *head, int data){
    struct node *ptr, *temp;
    ptr = head;

    temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
}

struct node *del_last(struct node *head){
    if(head==NULL)
    printf("List is already empty!");
    else if(head->link==NULL)
    {
        free(head);
        head=NULL;
    }
    else{
        struct node *temp=head;
        struct node *temp2=head;
        while(temp->link!=NULL)
        {
            temp2=temp;
            temp=temp->link;
        }
        temp2->link=NULL;
        free(temp);
        temp=NULL;
    }
    return head;
}
void main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    add_at_end(head, 98);
    add_at_end(head, 3);

    head = del_last(head);

    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->link;
    }
}


/* Deletion the last node of the single linked list
 (Same progam but not returning head )*/
 
#include<stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *link;
};
void add_at_end(struct node *head, int data){
    struct node *ptr, *temp;
    ptr = head;

    temp = malloc(sizeof(struct node));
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
        struct node *temp2=head;
        while(temp->link!=NULL)
        {
            temp2=temp;
            temp=temp->link;
        }
        temp2->link=NULL;
        free(temp);
        temp=NULL;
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