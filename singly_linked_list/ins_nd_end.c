/* Insertion node at the end of the list */

#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
void add_at_end(struct node *head, int data)
{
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

void print_data(struct node *head)
{
    if (head == NULL)
        printf("Linked list is empty");
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }
}

void main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->data = 98;
    current->link = NULL;
    head->link = current;

    current = malloc(sizeof(struct node));
    current->data = 3;
    current->link = NULL;
    head->link->link = current;

    add_at_end(head, 67);
    print_data(head);
}

/* Optimal Code*/

// #include <stdio.h>
// #include <stdlib.h>
// struct node
// {
//     int data;
//     struct node *link;
// };

// struct node *add_at_end(struct node *ptr, int data)
// {
//     struct node *temp = malloc(sizeof(struct node));
//     temp->data = data;
//     temp->link = NULL;

//     ptr->link = temp;
//     return temp;
// }
// void main()
// {
//     struct node *head = malloc(sizeof(struct node));
//     head->data = 45;
//     head->link = NULL;
//     struct node *ptr = head;

//     ptr = add_at_end(ptr, 98);
//     ptr = add_at_end(ptr, 3);
//     ptr = add_at_end(ptr, 67);

//     ptr = head;
//     while (ptr != NULL)
//     {
//         printf("%d ", ptr->data);
//         ptr = ptr->link;
//     }
// }
