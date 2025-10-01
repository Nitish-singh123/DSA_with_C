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
