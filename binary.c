
#include <stdio.h>
int binarysrch(int arr[], int len, int high, int low, int n);
int main()
{

    int arr[100], len, i, n, high = len - 1, low = 0;
    printf("enter an arrays length :\n");
    scanf("%d", &len);
    printf("enter an arrays elements  :\n");
    for (i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("enter search item  :\n");
    scanf("%d", &n);

    int res = binarysrch(arr, len, len - 1, 0, n);
    if (res == -1)
    {
        printf(" your data is not found \n");
    }
    else
    {
        printf(" your data found at position = %d\n", res);
    }

    return 0;
}

int binarysrch(int arr[], int len, int high, int low, int n)
{
    int mid;

    while (low <= high)
    {
        mid = (high - low) / 2;

        if (arr[mid] == n)

            return mid;

        if (arr[mid] < n)

            low = mid + 1;

        if (arr[mid] > n)

            high = mid - 1;
    }

    return -1;
}
