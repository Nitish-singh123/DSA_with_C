/* Deleting the Single Linked List  */

#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
void add_at_end(struct node *head, int data)
{
    struct node *ptr = head;

    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
}

struct node *del_list(struct node *head)
{
    struct node *temp = head;

    while (temp != NULL)
    {
        temp = temp->link;
        free(head);
        head = temp;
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

    head = del_list(head);
    
    if (head == NULL)
        printf("Linked list deleted successfully");
}
