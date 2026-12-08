#include <stdio.h>
#define MAX 20
#define INF 99999

int main(void) {
    int cost[MAX][MAX], dist[MAX], visited[MAX] = {0};
    int n, source, i, j, u, min;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) { scanf("%d", &cost[i][j]); if (cost[i][j] == 0) cost[i][j] = INF; }
    printf("Enter source vertex (0 to %d): ", n - 1); scanf("%d", &source);
    for (i = 0; i < n; i++) dist[i] = INF;
    dist[source] = 0;
    for (i = 0; i < n - 1; i++) {
        min = INF; u = -1;
        for (j = 0; j < n; j++)
            if (!visited[j] && dist[j] < min) { min = dist[j]; u = j; }
        if (u == -1) break;
        visited[u] = 1;
        for (j = 0; j < n; j++)
            if (!visited[j] && cost[u][j] != INF && dist[u] + cost[u][j] < dist[j])
                dist[j] = dist[u] + cost[u][j];
    }
    printf("Shortest distances from %d:\n", source);
    for (i = 0; i < n; i++)
        if (dist[i] == INF) printf("%d : Unreachable\n", i);
        else printf("%d : %d\n", i, dist[i]);
    return 0;
}
