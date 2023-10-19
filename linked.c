#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};

void insertlast(struct node *one)
{
    struct node *newnode2 = NULL;
    newnode2 = (struct node *)malloc(sizeof(struct node));
    newnode2->data = 31;
    newnode2->next = NULL;
    struct node *temp;
    temp = one;
    while (temp->next = !NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode2;
}

void travel(struct node *ptr)

{

    while (ptr != NULL)
    {
        printf("elements is=%d\n", ptr->data);

        ptr = ptr->next;
    }
}

int main()
{

    struct node *one = NULL;
    struct node *second = NULL;
    struct node *third = NULL;
    struct node *newnode = NULL;

    one = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    newnode = (struct node *)malloc(sizeof(struct node));

    one->data = 10;
    second->data = 20;
    third->data = 30;
    newnode->data = 15;

    newnode->next = one;
    one->next = second;
    second->next = third;
    third->next = NULL;
    one = newnode;

    travel(newnode);

    return 0;
}
