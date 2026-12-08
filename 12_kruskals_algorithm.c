#include <stdio.h>
#define MAX 20
#define INF 99999

int parent[MAX];
int find(int x) { while (parent[x] != x) x = parent[x]; return x; }
int main(void) {
    int cost[MAX][MAX], n, i, j, a, b, u, v, min, edges = 0, total = 0;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++) {
        parent[i] = i;
        for (j = 0; j < n; j++) { scanf("%d", &cost[i][j]); if (cost[i][j] == 0) cost[i][j] = INF; }
    }
    printf("Edges in minimum spanning tree:\n");
    while (edges < n - 1) {
        min = INF; a = b = -1;
        for (i = 0; i < n; i++)
            for (j = i + 1; j < n; j++)
                if (cost[i][j] < min) { min = cost[i][j]; a = i; b = j; }
        if (a == -1) { printf("Graph is not connected\n"); return 0; }
        u = find(a); v = find(b);
        if (u != v) {
            printf("%d - %d : %d\n", a, b, min);
            total += min; parent[u] = v; edges++;
        }
        cost[a][b] = cost[b][a] = INF;
    }
    printf("Total cost = %d\n", total);
    return 0;
}
