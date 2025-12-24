#include <stdio.h>
#include <stdbool.h>

#define MAX 6

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int vertex) {
    if (rear == MAX - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

bool isQueueEmpty() {
    return front == -1 || front > rear;
}

void bfs(int graph[MAX][MAX], int startNode) {
    bool visited[MAX] = {false};
    
    enqueue(startNode);
    visited[startNode] = true;

    printf("BFS: ");

    while (!isQueueEmpty()) {
        int current = dequeue();
        printf("%d ", current);

        for (int i = 0; i < MAX; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = true;
            }
        }
    }
    printf("\n");
}

void dfsRec(int graph[MAX][MAX], bool visited[], int current) {
    visited[current] = true;
    printf("%d ", current);

    for (int i = 0; i < MAX; i++) {
        if (graph[current][i] == 1 && !visited[i]) {
            dfsRec(graph, visited, i);
        }
    }
}

void dfs(int graph[MAX][MAX], int startNode) {
    bool visited[MAX] = {false};
    printf("DFS: ");
    dfsRec(graph, visited, startNode);
    printf("\n");
}

int main() {
    int graph[MAX][MAX] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 1, 1, 0, 0},
        {1, 1, 0, 0, 1, 0},
        {0, 1, 0, 0, 1, 1},
        {0, 0, 1, 1, 0, 1},
        {0, 0, 0, 1, 1, 0} 
    };

    bfs(graph, 0);
    dfs(graph, 0);

    return 0;
}
