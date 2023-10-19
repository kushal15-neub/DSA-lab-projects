#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *top = NULL;
void push(int data)
{
    struct node *newnode = NULL;
    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("stack overflow ");
    }

    newnode->data = data;
    newnode->next = top;
    top = newnode;
}

int pop()
{
    struct node *temp;
    temp = top;
    if (isEmpty())

    {
        printf("stack underflow ");
    }
    top = top->next;
    free(temp);
    temp = NULL;
}
int isEmpty()
{
    if (top == NULL)
        return -1;
    else
        return 0;
}
void print()
{
    struct node *temp;

    temp = top;
    if (isEmpty())
    {
        printf("stack underflow");
        exit(1);
    }

    while (temp)
    {
        printf("%d", temp->data);
        temp = temp->next;
    }
}

int main()
{

    push(5);
    push(1);
    push(8);
    pop();
    print();
    printf("stack element =%d\n", top->data);

    return 0;
}
