#include <stdio.h>

#define INF 99999
#define V 4

void floydWarshall(int graph[V][V])
{
    int dist[V][V];

    // Initialize distance matrix
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            dist[i][j] = graph[i][j];
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < V; k++)
    {
        for (int i = 0; i < V; i++)
        {
            for (int j = 0; j < V; j++)
            {
                if (dist[i][k] != INF &&
                    dist[k][j] != INF &&
                    dist[i][k] + dist[k][j] < dist[i][j])
                {
                    dist[i][j] =
                    dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("\nAll Pairs Shortest Path Matrix:\n\n");

    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            if (dist[i][j] == INF)
                printf("INF ");
            else
                printf("%d ", dist[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    printf("====================================\n");
    printf("          DAA ASSIGNMENT\n");
    printf("====================================\n");
    printf("Name: Shubham Jha\n");
    printf("Registration No: AP25110070745\n");
    printf("====================================\n");

    int graph[V][V] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };

    floydWarshall(graph);

    return 0;
}