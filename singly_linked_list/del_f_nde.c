/* Deletion the first node of the single linked list */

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
struct node *del_first(struct node *head)
{
    if (head == NULL)
        printf("List is already empty!");
    else
    {
        struct node *temp = head;
        head = head->link;
        free(temp);
        temp = NULL;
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

head = del_first(head);

    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }
}
