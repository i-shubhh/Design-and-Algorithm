#include <stdio.h>
#include <time.h>

int count = 0;

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        count++;

        if (a[j] < pivot)
        {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i + 1], &a[high]);

    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    clock_t start = clock();

    quickSort(a, 0, n - 1);

    clock_t end = clock();

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nCount = %d", count);
    printf("\nAverage Time Complexity: O(n log n)");
    printf("\nWorst Time Complexity: O(n^2)");
    printf("\nSpace Complexity: O(n)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
/* This code implements the quick sort algorithm for sorting an array of integers.
 The `quickSort` function recursively partitions the input array around a pivot element, sorts the sub-arrays, and combines them back together.
  The `main` function demonstrates how to use the `quickSort` function with a sample array of integers.
  The time complexity of the quick sort algorithm is O(n log n) on average, where n is the number of elements in the input array. */