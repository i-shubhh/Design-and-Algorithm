#include <stdio.h>
#include <time.h>

int main()
{
    int n, key;
    int count = 0;
    int found = 0;
    int position = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements in sorted order:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    clock_t start = clock();

    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        count++;

        int mid = (low + high) / 2;

        if (arr[mid] == key)
        {
            found = 1;
            position = mid + 1;
            break;
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    clock_t end = clock();

    if (found == 1)
    {
        printf("\nElement found at position %d\n", position);
    }
    else
    {
        printf("\nElement not found\n");
    }

    printf("Count = %d\n", count);

    printf("Time taken = %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    printf("\n-------------------------\n");
    printf("Name : SHUBHAM JHA\n");
    printf("Reg No : AP25110070745\n");
    printf("-------------------------\n");

    return 0;
}