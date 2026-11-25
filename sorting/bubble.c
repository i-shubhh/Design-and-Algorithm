#include <stdio.h>
#include <time.h>

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    int count = 0;

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    clock_t start = clock();

    // Bubble Sort
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            count++;

            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    clock_t end = clock();

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nCount = %d", count);
    printf("\nTime Complexity: O(n^2)");
    printf("\nSpace Complexity: O(1)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
/*Complexity

* Best: O(n) (with a swapped flag)
* Average: O(n²)
* Worst: O(n²)
* Space: O(1) */