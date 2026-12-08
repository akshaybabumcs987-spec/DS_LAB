#include <stdio.h>
#define MAX 20

int main(void) {
    int a[MAX][MAX], visited[MAX] = {0}, queue[MAX];
    int n, i, j, start, front = 0, rear = -1, v;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 or 1):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("Enter starting vertex (0 to %d): ", n - 1); scanf("%d", &start);
    visited[start] = 1; queue[++rear] = start;
    printf("BFS traversal: ");
    while (front <= rear) {
        v = queue[front++]; printf("%d ", v);
        for (i = 0; i < n; i++)
            if (a[v][i] && !visited[i]) { visited[i] = 1; queue[++rear] = i; }
    }
    printf("\n");
    return 0;
}
