#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    printf("Name: Shubham Jha\n");
    printf("Registration ID: AP25110070745\n\n");

    int n, capacity;
    int count = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int weight[n];
    int profit[n];

    printf("Enter weight and profit of each item:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &weight[i], &profit[i]);
    }

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    int dp[n + 1][capacity + 1];

    // Build DP table
    for (int i = 0; i <= n; i++) {

        for (int w = 0; w <= capacity; w++) {

            count++;

            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            }

            else if (weight[i - 1] <= w) {

                count++;

                dp[i][w] = max(
                    profit[i - 1] +
                    dp[i - 1][w - weight[i - 1]],

                    dp[i - 1][w]
                );
            }

            else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    printf("\nMaximum Profit = %d\n", dp[n][capacity]);
    printf("Number of Operations = %d\n", count);

    return 0;
}