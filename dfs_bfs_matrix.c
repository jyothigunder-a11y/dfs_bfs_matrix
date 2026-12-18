#include <stdio.h>
#define MAX 20

int adj[MAX][MAX], visited[MAX], n;

void dfs(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++)
        if (adj[v][i] == 1 && !visited[i])
            dfs(i);
}

void bfs(int start) {
    int queue[MAX], front = 0, rear = 0, i, v;
    for (i = 0; i < n; i++) visited[i] = 0;
    visited[start] = 1;
    queue[rear++] = start;
    while (front < rear) {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (adj[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main() {
    int i, j, choice, start;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    while (1) {
        printf("\n1. DFS\n2. BFS\n3. Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice == 3) break;
        printf("Enter starting vertex: ");
        scanf("%d", &start);
        if (choice == 1) {
            for (i = 0; i < n; i++) visited[i] = 0;
            printf("DFS Traversal: ");
            dfs(start);
            printf("\n");
        } else if (choice == 2) {
            printf("BFS Traversal: ");
            bfs(start);
            printf("\n");
        }
    }
    return 0;
}