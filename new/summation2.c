#include <stdio.h>
#include <math.h>

int main() {
    int n;
    double x, sum;
    int count = 0;

    printf("Enter x and n: ");
    scanf("%lf %d", &x, &n);
    count++;

    if (x == 1) {
        sum = n + 1;
        count++;
    }
    else {
        sum = (pow(x, n + 1) - 1) / (x - 1);
        count++;
    }

    printf("\n========== RESULT ==========\n");
    printf("Name: Shubham Jha\n");
    printf("M-REG ID: AP25110070745\n");
    printf("Sum = %lf\n", sum);

    printf("\n========== ANALYSIS ==========\n");
    printf("Count = %d\n", count);
    printf("Time Complexity = O(1)\n");
    printf("Space Complexity = O(1)\n");

    return 0;
}