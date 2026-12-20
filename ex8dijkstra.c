#include <stdio.h>

#define INF 9999

int minDistance(int dist[], int sptSet[], int n) {
    int min = INF, min_index = 0;
    for (int i = 0; i < n; i++) {
        if (sptSet[i] == 0 && dist[i] <= min) {
            min = dist[i];
            min_index = i;
        }
    }
    return min_index;
}

void display(int dist[], int n) {
    printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < n; i++) {
        printf("%d \t %d\n", i, dist[i]);
    }
}

void dijkstra(int graph[][50], int n, int src) {
    int dist[50];
    int sptSet[50];

    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        sptSet[i] = 0;
    }

    dist[src] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = minDistance(dist, sptSet, n);
        sptSet[u] = 1;

        for (int i = 0; i < n; i++) {
            if (!sptSet[i] && graph[u][i] && dist[u] != INF && dist[u] + graph[u][i] < dist[i]) {
                dist[i] = dist[u] + graph[u][i];
            }
        }
    }

    display(dist, n);
}

int main() {
    int n;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    int graph[50][50];
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    dijkstra(graph, n, 0);

    return 0;
}