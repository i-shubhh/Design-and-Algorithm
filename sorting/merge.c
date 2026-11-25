#include <stdio.h>
#include <time.h>

int count = 0;

void merge(int a[], int l, int m, int r)
{
    int temp[100];
    int i = l, j = m + 1, k = 0;

    while (i <= m && j <= r)
    {
        count++;

        if (a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++)
        a[i] = temp[k++];
}

void mergeSort(int a[], int l, int r)
{
    if (l < r)
    {
        int m = (l + r) / 2;

        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int main()
{
    int a[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    clock_t start = clock();

    mergeSort(a, 0, n - 1);

    clock_t end = clock();

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nCount = %d", count);
    printf("\nTime Complexity: O(n log n)");
    printf("\nSpace Complexity: O(n)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
/* This code implements the merge sort algorithm for sorting an array of integers.
 The `mergeSort` function recursively divides the input array into two halves, sorts each half, and then merges the sorted halves back together.
  The `main` function demonstrates how to use the `mergeSort` function with a sample array of integers.
  The time complexity of the merge sort algorithm is O(n log n), where n is the number of elements in the input array. */