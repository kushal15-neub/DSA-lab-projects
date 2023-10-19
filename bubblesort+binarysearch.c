#include <stdio.h>
void bubble(int arr[], int len);
int binarysrch(int arr[], int len, int n, int high, int low);
int main()
{
    int arr[100], len, n, high = len, low = 0;
    printf("enter an arrays length :");
    scanf("%d", &len);

    printf("enter an arrays elements  :");
    for (int i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }
    bubble(arr, len);

    printf("enter an search item :");
    scanf("%d", &n);

    int res = binarysrch(arr, len, n, len, 0);
    if (res == -1)
    {
        printf("search item is not found ");
    }

    else
    {
        printf("search item is  found at position =%d ", res);
    }
}

void bubble(int arr[], int len)
{
    int temp;
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < len - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])

            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < len; i++)
    {
        printf(" your sorted data = %d \n", arr[i]);
    }
}
int binarysrch(int arr[], int len, int n, int high, int low)
{
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (arr[mid] == n)
        {
            return mid;
        }

        if (arr[mid] < n)
        {
            low = mid + 1;
        }
        if (arr[mid] > n)
        {
            high = mid - 1;
        }
    }

    return -1;
}