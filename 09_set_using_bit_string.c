#include <stdio.h>
#define N 8

void displaySet(int set) {
    int i, first = 1;
    printf("{");
    for (i = 0; i < N; i++) {
        if (set & (1 << i)) {
            if (!first) printf(", ");
            printf("%d", i);
            first = 0;
        }
    }
    printf("}\n");
}
int main(void) {
    int a = 0, b = 0, n, x, i;
    printf("Enter number of elements in Set A (0 to %d): ", N);
    scanf("%d", &n);
    printf("Enter elements of A: ");
    for (i = 0; i < n; i++) { scanf("%d", &x); if (x >= 0 && x < N) a |= (1 << x); }
    printf("Enter number of elements in Set B (0 to %d): ", N);
    scanf("%d", &n);
    printf("Enter elements of B: ");
    for (i = 0; i < n; i++) { scanf("%d", &x); if (x >= 0 && x < N) b |= (1 << x); }

    printf("A = "); displaySet(a);
    printf("B = "); displaySet(b);
    printf("A union B = "); displaySet(a | b);
    printf("A intersection B = "); displaySet(a & b);
    printf("A - B = "); displaySet(a & (~b));
    printf("B - A = "); displaySet(b & (~a));
    printf("Complement of A (universe 0 to %d) = ", N - 1); displaySet((~a) & ((1 << N) - 1));
    return 0;
}
