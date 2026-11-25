#include <stdio.h>
#include <time.h>

int main() {
    int n, key, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements in sorted order:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    int low = 0;
    int high = n - 1;

    clock_t start = clock();

    while (low <= high) {
        count++;

        int mid = (low + high) / 2;

        if (arr[mid] == key) {
            clock_t end = clock();

            printf("\nElement found at position %d\n", mid + 1);
            printf("Number of comparisons: %d\n", count);

            double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
            printf("Time taken: %f seconds\n", time_taken);

            printf("\nName : SHUBHAM JHA\n");
            printf("Reg No : AP25110070745\n");

            return 0;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    clock_t end = clock();

    printf("\nElement not found\n");
    printf("Number of comparisons: %d\n", count);

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Time taken: %f seconds\n", time_taken);

    printf("\nName : SHUBHAM JHA\n");
    printf("Reg No : AP25110070745\n");

    return 0;
}

/*
  NAME : SHUBHAM JHA
  REG NO : AP25110070745
*/