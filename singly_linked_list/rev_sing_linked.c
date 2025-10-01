/* Reversing a single linked list */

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

struct node *reverse(struct node *head){
    struct node *prev=NULL;
    struct node *next=NULL;

    while(head!=NULL)
    {
        next=head->link;
        head->link=prev;
        prev=head;
        head=next;
    }
    head=prev;
    return head;
};

void main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    add_at_end(head, 98);
    add_at_end(head, 3);

    head =reverse(head);

    struct node *ptr=head;
    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr=ptr->link;
    }
}




/* Solved problem-1 */

/* => Deletion of the last node of the linked list bcz 
it will take O(n) ans aloso required another pointer to make changes(treverse)
*/

/* Solved-2 */

/* => Delete an element at the end of the list */


