#include <stdio.h>
#define MAX 100

struct Edge{
    int u, v, weight;
};

int parent[MAX];

int find(int i){
    while (parent[i] != i)
        i = parent[i];

    return i;
}

void unionarr(int u, int v){
    int rootU = find(u);
    int rootV = find(v);

    parent[rootV] = rootU;
}
void sort(struct Edge edges[], int E){
    int i, j;
    struct Edge temp;

    for (i = 0; i < E - 1; i++){
        for (j = 0; j < E - i - 1; j++){
            if (edges[j].weight > edges[j + 1].weight){
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

int main(){
    struct Edge edges[MAX];
    int V, E;
    int i, count = 0;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter number of edges: ");
    scanf("%d", &E);

    printf("Enter edges  (source destination weight):\n");

    for (i = 0; i < E; i++){
        scanf("%d %d %d",&edges[i].u,&edges[i].v,&edges[i].weight);
    }
    for (i = 0; i < V; i++){
        parent[i] = i;
    }
    sort(edges, E);

    printf("\nEdges in Minimum Spanning Tree:\n");
    printf("Edge\tWeight\n");
    for (i = 0; i < E && count < V - 1; i++){
        int u = edges[i].u;
        int v = edges[i].v;
        if (find(u) != find(v)){
            printf("%d - %d\t%d\n",u, v, edges[i].weight);
            totalCost += edges[i].weight;
            unionarr(u, v);
            count++;
        }
    }
    printf("\nTotal cost of Minimum Spanning Tree = %d\n",totalCost);
    return 0;
}