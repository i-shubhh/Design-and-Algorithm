#include <stdio.h>
#include <time.h>

int main() {
    int n, count = 0;
    double x, sum = 1, term = 1;
    clock_t start, end;
    double time_taken;

    printf("Enter x and n: ");
    scanf("%lf %d", &x, &n);

    start = clock();

    for (int i = 1; i <= n; i++) {
        term = term * x;   // x^i
        sum = sum + term;
        count++;
    }

    end = clock();

    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\nSum = %lf\n", sum);
    printf("Number of iterations: %d\n", count);
    printf("Time taken: %f seconds\n", time_taken);

    printf("\nNAME : SHUBHAM JHA\n");
    printf("REG NO : AP25110070745\n");

    return 0;
}