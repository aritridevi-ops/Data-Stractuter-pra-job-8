#include <stdio.h>

int main()
{
    int arr[100], n, i, item;
    int low, high, mid, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size.");
        return 0;
    }

    printf("Enter elements in ascending order:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter item to search: ");
    scanf("%d", &item);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (arr[mid] == item)
        {
            printf("Item found at position %d", mid + 1);
            found = 1;
            break;
        }
        else if (item < arr[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if (found == 0)
        printf("Item not found.");

    return 0;
}