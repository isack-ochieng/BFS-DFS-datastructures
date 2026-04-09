
#include <stdio.h>
#include <stdbool.h>

#define MAX 5

// --- DEPTH FIRST TRAVERSAL (DFS) ---
void DFS(int adj[MAX][MAX], bool visited[MAX], int start) {
    printf("%d ", start);
    visited[start] = true;

    for (int i = 0; i < MAX; i++) {
        if (adj[start][i] == 1 && !visited[i]) {
            DFS(adj, visited, i);
        }
    }
}

// --- BREADTH FIRST TRAVERSAL (BFS) ---
void BFS(int adj[MAX][MAX], int start) {
    bool visited[MAX] = {false};
    int queue[MAX], front = 0, rear = 0;

    visited[start] = true;
    queue[rear++] = start;

    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for (int i = 0; i < MAX; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
}

int main() {
    // Adjacency Matrix representation [8]
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 1},
        {0, 1, 1, 0, 1},
        {0, 0, 1, 1, 0}
    };

    bool visited[MAX] = {false};

    printf("DFS Traversal: ");
    DFS(adj, visited, 0);

    printf("\nBFS Traversal: ");
    BFS(adj, 0);

    return 0;
}
