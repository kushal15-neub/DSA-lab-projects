#include <stdio.h>
void insertion(int arr[], int len);
int linearsrch(int arr[], int len, int n);
int main()
{
    int arr[100], len, key, n;
    printf("enter an arrays length :");
    scanf("%d", &len);

    printf("enter an arrays elements :");
    for (int i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }

    insertion(arr, len);
    printf("enter a search item :");
    scanf("%d", &n);

    int index = linearsrch(arr, len, n);

    if (index == -1)
    {
        printf("search item is not found ");
    }
    else
    {
        printf("search item is found at position = %d ", index);
    }

    return 0;
}

void insertion(int arr[], int len)
{
    for (int i = 1; i < len; i++)
    {
        int key = arr[i];
        int k = i - 1;

        while (k >= 0 && arr[k] > key)
        {
            arr[k + 1] = arr[k];
            k = k - 1;
        }
        arr[k + 1] = key;
    }

    for (int i = 0; i < len; i++)
    {
        printf("sorted data = %d \n", arr[i]);
    }
}

int linearsrch(int arr[], int len, int n)
{
    for (int i = 0; i < len; i++)
    {
        if (n == arr[i])
        {
            return i;
        }
    }

    return -1;
}