#include <stdio.h>

struct Item {
    int weight;
    int profit;
    float ratio;
};

int main() {
    printf("Name: Shubham Jha\n");
    printf("Registration ID: AP25110070745\n\n");

    int n, capacity;
    int count = 0;
    float totalProfit = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item item[n];

    printf("Enter weight and profit of each item:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &item[i].weight, &item[i].profit);

        item[i].ratio = (float)item[i].profit / item[i].weight;
        count++;
    }

    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    // Sort according to profit/weight ratio
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            count++;

            if (item[i].ratio < item[j].ratio) {
                struct Item temp = item[i];
                item[i] = item[j];
                item[j] = temp;
                count++;
            }
        }
    }

    // Select items
    for (int i = 0; i < n; i++) {

        if (capacity >= item[i].weight) {
            capacity = capacity - item[i].weight;
            totalProfit = totalProfit + item[i].profit;
            count++;
        }
        else {
            totalProfit = totalProfit +
                          item[i].ratio * capacity;
            count++;
            break;
        }
    }

    printf("\nMaximum Profit = %.2f\n", totalProfit);
    printf("Number of Operations = %d\n", count);

    return 0;
}