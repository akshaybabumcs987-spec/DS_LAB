#include <stdio.h>
#define MAX 20
#define INF 99999

int main(void) {
    int cost[MAX][MAX], selected[MAX] = {0};
    int n, i, j, edges = 0, min, x = 0, y = 0, total = 0;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) { scanf("%d", &cost[i][j]); if (cost[i][j] == 0) cost[i][j] = INF; }
    selected[0] = 1;
    printf("Edges in minimum spanning tree:\n");
    while (edges < n - 1) {
        min = INF;
        for (i = 0; i < n; i++)
            if (selected[i])
                for (j = 0; j < n; j++)
                    if (!selected[j] && cost[i][j] < min) { min = cost[i][j]; x = i; y = j; }
        if (min == INF) { printf("Graph is not connected\n"); return 0; }
        printf("%d - %d : %d\n", x, y, min);
        total += min; selected[y] = 1; edges++;
    }
    printf("Total cost = %d\n", total);
    return 0;
}
