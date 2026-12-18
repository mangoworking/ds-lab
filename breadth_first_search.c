// Breadth-first search
#include <stdio.h>
int graph[100][100], visited[100], n;

int main(void) {
    printf("Breadth-first search\n");
    int queue[100], front = 0, rear = 0, start;
    printf("Number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        printf("Row %d: ", i);
        for (int j = 0; j < n; j++)
            if (scanf("%d", &graph[i][j]) != 1) return 1;
    }

    printf("Start vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) return 1;

    queue[rear++] = start;
    visited[start] = 1;
    printf("BFS: ");
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int v = 0; v < n; v++) {
            if (graph[u][v] == 1 && visited[v] == 0) {
                // Mark now so the same vertex is never queued twice.
                visited[v] = 1;
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
    return 0;
}
