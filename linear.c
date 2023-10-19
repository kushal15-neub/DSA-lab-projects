// linear search(function)
#include <stdio.h>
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

int main()
{

    int arr[100], i, len, n;

    printf("enter an array  len :\n");
    scanf("%d", &len);

    printf("entr an arrays elements :\n");
    for (i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("enter your search item :\n");
    scanf("%d", &n);

    int index = linearsrch(arr, len, n);
    if (index == -1)
    {
        printf(" sorry data not found \n");
    }
    else
    {
        printf("data is found at position =%d \n", index);
    }

    return 0;
}