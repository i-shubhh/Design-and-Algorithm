#include <stdio.h>
#include <time.h>

void insertionSort(int a[], int n) {
    int count = 0;

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > key) {
            count++;
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }

    printf("Count = %d\n", count);
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    clock_t start = clock();

    insertionSort(a, n);

    clock_t end = clock();

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\n\nTime Complexity: O(n^2)");
    printf("\nSpace Complexity: O(1)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
/*This sort implements the insertion sort algorithm for sorting an array of integers.
 The `insertionSort` function iterates through the array, comparing each element with the elements before it and inserting it into its correct position.
  The `main` function demonstrates how to use the `insertionSort` function with a sample array of integers. 
  The time complexity of the insertion sort algorithm is O(n^2), where n is the number of elements in the input array. */