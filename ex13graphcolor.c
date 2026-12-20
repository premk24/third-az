#include<stdio.h>
#define MAX 20
int graph[MAX][MAX];
int colors[MAX];
int n;
int isSafe(int vertex, int c) {
    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] && colors[i] == c) {
            return 0;
        }
    }
    return 1;
}
int graphColoring(int vertex, int m) {
    if (vertex == n) {
        return 1;
    }
    for (int c = 1; c <= m; c++) {
        if (isSafe(vertex, c)) {
            colors[vertex] = c;
            if (graphColoring(vertex + 1, m)) {
                return 1;
            }
            colors[vertex] = 0;
        }
    }
    return 0;
}
int main() {
    int m;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }
    printf("Enter the number of colors: ");
    scanf("%d", &m);
    for (int i = 0; i < n; i++) {
        colors[i] = 0;
    }
    if (graphColoring(0, m)) {
        printf("Solution exists:\n");
        for (int i = 0; i < n; i++) {
            printf("Vertex %d ---> Color %d\n", i, colors[i]);
        }
    } else {
        printf("No solution exists.\n");
    }
    return 0;
}