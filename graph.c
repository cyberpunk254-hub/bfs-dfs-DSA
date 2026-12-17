/*
 * BFS and DFS in C
 * The graph is stored as an adjacency matrix.
 * BFS uses a queue. DFS uses recursion (the call stack).
 */

#include <stdio.h>

#define V 6

int adj[V][V];

void addEdge(int a, int b) {
    adj[a][b] = 1;
    adj[b][a] = 1;
}

void printGraph(void) {
    for (int v = 0; v < V; v++) {
        printf("%d:", v);
        for (int u = 0; u < V; u++) {
            if (adj[v][u] == 1) {
                printf(" %d", u);
            }
        }
        printf("\n");
    }
}

void bfs(int start) {
    int visited[V] = {0};
    int queue[V];
    int front = 0;
    int rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS from %d: ", start);
    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);

        for (int u = 0; u < V; u++) {
            if (adj[v][u] == 1 && visited[u] == 0) {
                visited[u] = 1;
                queue[rear++] = u;
            }
        }
    }
    printf("\n");
}

void dfsVisit(int v, int visited[]) {
    visited[v] = 1;
    printf("%d ", v);

    for (int u = 0; u < V; u++) {
        if (adj[v][u] == 1 && visited[u] == 0) {
            dfsVisit(u, visited);
        }
    }
}

void dfs(int start) {
    int visited[V] = {0};

    printf("DFS from %d: ", start);
    dfsVisit(start, visited);
    printf("\n");
}

int main(void) {
    // Build the example graph (7 edges)
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 4);
    addEdge(3, 5);
    addEdge(4, 5);

    printf("Graph (each vertex and its neighbours):\n");
    printGraph();

    printf("\n=== Traversals from vertex 0 ===\n");
    bfs(0);
    dfs(0);

    // Let the user pick other start vertices
    printf("\n=== Try your own start vertex (type a letter to stop) ===\n");
    int start;
    while (1) {
        printf("Enter a start vertex (0 to %d): ", V - 1);
        if (scanf("%d", &start) != 1) {
            break;
        }
        if (start < 0 || start >= V) {
            printf("No vertex %d in this graph.\n", start);
            continue;
        }
        bfs(start);
        dfs(start);
    }

    return 0;
}