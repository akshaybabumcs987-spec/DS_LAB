#include <stdio.h>
#define MAX 100

int main(void) {
    int a[MAX], n, choice, pos, value, i, found;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    do {
        printf("\n1.Insert  2.Delete  3.Search  4.Display  5.Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter position (1 to %d) and value: ", n + 1);
                scanf("%d%d", &pos, &value);
                if (pos < 1 || pos > n + 1 || n == MAX) {
                    printf("Invalid position or array full\n");
                } else {
                    for (i = n; i >= pos; i--) a[i] = a[i - 1];
                    a[pos - 1] = value;
                    n++;
                }
                break;
            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                if (pos < 1 || pos > n) printf("Invalid position\n");
                else {
                    for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
                    n--;
                }
                break;
            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);
                found = 0;
                for (i = 0; i < n; i++)
                    if (a[i] == value) { printf("Found at position %d\n", i + 1); found = 1; break; }
                if (!found) printf("Not found\n");
                break;
            case 4:
                printf("Array: ");
                for (i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;
        }
    } while (choice != 5);
    return 0;
}
