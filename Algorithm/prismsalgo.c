#include <stdio.h>

struct Edge {
    int u, v, w;
};

int main() {

    printf("Name: Shubham Jha\n");
    printf("Registration ID: AP25110070745\n\n");

    int n, e;
    int count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    struct Edge edge[e];

    printf("Enter edges (u v weight):\n");

    for (int i = 0; i < e; i++) {
        scanf("%d %d %d",
              &edge[i].u,
              &edge[i].v,
              &edge[i].w);
    }

    int selected[n];

    for (int i = 0; i < n; i++)
        selected[i] = 0;

    selected[0] = 1;

    int total = 0;

    printf("\nMST Edges:\n");

    for (int k = 0; k < n - 1; k++) {

        int min = 9999;
        int pos = -1;

        for (int i = 0; i < e; i++) {

            count++;

            if (selected[edge[i].u] !=
                selected[edge[i].v]) {

                if (edge[i].w < min) {
                    min = edge[i].w;
                    pos = i;
                }
            }
        }

        if (pos == -1) {
            printf("Graph is not connected.\n");
            return 0;
        }

        printf("%d - %d : %d\n",
               edge[pos].u,
               edge[pos].v,
               edge[pos].w);

        total += edge[pos].w;

        selected[edge[pos].u] = 1;
        selected[edge[pos].v] = 1;
    }

    printf("\nMinimum Cost = %d\n", total);
    printf("Number of Operations = %d\n", count);

    return 0;
}