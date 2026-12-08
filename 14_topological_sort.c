#include <stdio.h>
#define MAX 20

int main(void) {
    int a[MAX][MAX], indegree[MAX] = {0}, queue[MAX];
    int n, i, j, front = 0, rear = -1, count = 0, v;
    printf("Enter number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix of directed graph (0 or 1):\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) { scanf("%d", &a[i][j]); if (a[i][j]) indegree[j]++; }
    for (i = 0; i < n; i++) if (indegree[i] == 0) queue[++rear] = i;
    printf("Topological order: ");
    while (front <= rear) {
        v = queue[front++]; printf("%d ", v); count++;
        for (j = 0; j < n; j++)
            if (a[v][j] && --indegree[j] == 0) queue[++rear] = j;
    }
    if (count != n) printf("\nGraph contains a cycle");
    printf("\n");
    return 0;
}
