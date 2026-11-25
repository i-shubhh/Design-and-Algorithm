#include <stdio.h>
#include <time.h>

int count = 0;

void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    if (n == 1)
    {
        count++;
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    // Recursive call before the main operation
    towerOfHanoi(n - 1, source, destination, auxiliary);

    count++;
    printf("Move disk %d from %c to %c\n", n, source, destination);

    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    clock_t start = clock();

    towerOfHanoi(n, 'A', 'B', 'C');

    clock_t end = clock();

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nCount = %d", count);
    printf("\nTime Complexity: O(2^n)");
    printf("\nSpace Complexity: O(n)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
//Time Complexity O(2^n) Because the total number of moves is: 2^n - 1 
//Space Complexity O(n)