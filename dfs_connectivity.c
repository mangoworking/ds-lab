// Depth-first search and connectivity
#include <stdio.h>
int graph[100][100], visited[100], n;

void dfs(int u) {
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++) {
        if (graph[u][v] == 1 && visited[v] == 0)
            dfs(v);
    }
}

int main(void) {
    printf("Connectivity using DFS\n");
    printf("Number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        printf("Row %d: ", i);
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1) return 1;
    }

    printf("DFS: ");
    dfs(0);
    printf("\n");

    // One unvisited vertex is enough to prove disconnection.
    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            printf("Graph is disconnected\n");
            return 0;
        }
    }
    printf("Graph is connected\n");
    return 0;
}
