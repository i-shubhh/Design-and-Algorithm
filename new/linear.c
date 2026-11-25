#include <stdio.h>
#include <time.h>

int main() {
    int n, key, i, count = 0;
    clock_t start, end;
    double time_taken;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    start = clock();

    for (i = 0; i < n; i++) {
        count++;

        if (arr[i] == key) {
            end = clock();

            time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

            printf("\nElement found at position %d\n", i + 1);
            printf("Number of comparisons: %d\n", count);
            printf("Time taken: %f seconds\n", time_taken);

            printf("\nNAME : SHUBHAM JHA\n");
            printf("REG NO : AP25110070745\n");

            return 0;
        }
    }

    end = clock();
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nElement not found\n");
    printf("Number of comparisons: %d\n", count);
    printf("Time taken: %f seconds\n", time_taken);

    printf("\nNAME : SHUBHAM JHA\n");
    printf("REG NO : AP25110070745\n");

    return 0;
}