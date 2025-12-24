#include <stdio.h>

#define V 6

void DFS(int graph[V][V], int visited[], int startNode) {
    visited[startNode] = 1;
    printf("%d ", startNode);

    for (int i = 0; i < V; i++) {
        if (graph[startNode][i] == 1 && !visited[i]) {
            DFS(graph, visited, i);
        }
    }
}

int main() {
    int graph[V][V] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 0, 0, 0},
        {1, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 1, 0},
        {0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0, 0}
    };

    int visited[V] = {0};
    int clusterCount = 0;

    for (int i = 0; i < V; i++) {
        if (visited[i] == 0) {
            clusterCount++;
            printf("Cluster %d: ", clusterCount);
            DFS(graph, visited, i);
            printf("\n");
        }
    }

    return 0;
}
