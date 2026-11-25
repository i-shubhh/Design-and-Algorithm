#include <stdio.h>
#include <time.h>

void selectionSort(int a[], int n)
{
    int count = 0;

    for (int i = 0; i < n - 1; i++)
    {
        count++;

        int min = i;

        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }

        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Count = %d\n", count);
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

    selectionSort(a, n);

    clock_t end = clock();

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nTime Complexity: O(n^2)");
    printf("\nSpace Complexity: O(1)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}s
/* This code implements the selection sort algorithm for sorting an array of integers.
 The `selectionSort` function repeatedly finds the minimum element from the unsorted portion of the array and swaps it with the first element of the unsorted portion.
  The `main` function demonstrates how to use the `selectionSort` function with a sample array of integers.
  The time complexity of the selection sort algorithm is O(n^2), where n is the number of elements in the input array. */