#include <stdio.h>
#define MAX 100
#define INF 999999

void prim(int graph[MAX][MAX], int n)
{
    int selected[MAX] = {0};
    int edgeCount = 0;
    int totalCost = 0;

    // Start from vertex 0
    selected[0] = 1;

    printf("Edges in Minimum Spanning Tree:\n");

    while (edgeCount < n - 1)
    {
        int min = INF;
        int u = -1, v = -1;

        // Find the minimum edge
        for (int i = 0; i < n; i++)
        {
            if (selected[i])
            {
                for (int j = 0; j < n; j++)
                {
                    if (!selected[j] && graph[i][j] != 0)
                    {
                        if (graph[i][j] < min)
                        {
                            min = graph[i][j];
                            u = i;
                            v = j;
                        }
                    }
                }
            }
        }

        // Add selected edge to MST
        if (u != -1 && v != -1)
        {
            printf("%d - %d : %d\n", u, v, min);

            totalCost += min;
            selected[v] = 1;
            edgeCount++;
        }
    }

    printf("Minimum Cost = %d\n", totalCost);
}

int main()
{
    int n;
    int graph[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    prim(graph, n);

    return 0;
}
