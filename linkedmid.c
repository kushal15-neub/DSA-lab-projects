#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *next;
    int data;
};
struct node *head = NULL;
struct node *current_node = NULL;

void insert(int data)
{
    struct node *newnode = NULL;
    newnode = malloc(sizeof(struct node));
    newnode->data = data;
    if (head == NULL)
    {
        head = newnode;
        current_node = newnode;
    }
    else

    {
        current_node->next = newnode;
        current_node = newnode;
    }
}

void deleted_node()
{
}
void insertmid(int position, int data)
{
    struct node *newnode1 = NULL;
    newnode1 = malloc(sizeof(struct node));
    newnode1->data = data;
    if (position == 1)
    {
        newnode1->next = head;
        head = newnode1;
        return;
    }

    struct node *temp;
    temp = head;
    for (int i = 2; i < position; i++)
    {
        if (temp->next != NULL)
        {
            temp = temp->next;
        }
    }
    newnode1->next = temp->next;
    temp->next = newnode1;
}
void print()
{
    struct node *current = head;
    if (head == NULL)
    {
        printf("list is empty \n");
        return;
    }
    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }
}
int main()
{
    int n, i, a, position, data;
    printf("insert number of elements: \n");
    scanf("%d", &n);
    printf("insert the elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a);
        insert(a);
    }
    print();
    printf("enter the position: \n");
    scanf("%d", &position);
    if (position > n)
    {
        printf("position should be less or equal to the elements");
    }
    else
    {
        printf("enter new data :\n");
        scanf("%d", &data);
        insertmid(position, data);
        printf("updated linked list :");

        print();
    }
}