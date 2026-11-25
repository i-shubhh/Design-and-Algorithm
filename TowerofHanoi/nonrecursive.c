#include <stdio.h>
#include <time.h>

int count = 0;

void move(int disk, char from, char to)
{
    printf("Move disk %d from %c to %c\n", disk, from, to);
}

void toh(int n)
{
    int moves = (1 << n) - 1;
    char A = 'A', B = 'B', C = 'C';

    if (n % 2 == 0)
    {
        char temp = B;
        B = C;
        C = temp;
    }

    for (int i = 1; i <= moves; i++)
    {
        count++;

        if (i % 3 == 1)
            move(1, A, C);
        else if (i % 3 == 2)
            move(2, A, B);
        else
            move(1, B, C);
    }
}

int main()
{
    int n;

    printf("Enter disks: ");
    scanf("%d", &n);

    clock_t start = clock();

    toh(n);

    clock_t end = clock();

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("\nCount = %d", count);
    printf("\nTime Complexity: O(2^n)");
    printf("\nSpace Complexity: O(1)");
    printf("\nExecution Time: %f seconds\n", time_taken);

    return 0;
}
//Time Complexity O(2^n) Because the total number of moves is: 2^n - 1 
//Space Complexity O(n)
