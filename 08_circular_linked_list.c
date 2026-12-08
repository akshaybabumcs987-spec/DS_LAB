#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *last = NULL;

void insertEnd(int value) {
    struct Node *p = malloc(sizeof(struct Node));
    if (!p) return;
    p->data = value;
    if (last == NULL) { last = p; p->next = p; }
    else { p->next = last->next; last->next = p; last = p; }
}
void deleteValue(int value) {
    struct Node *prev, *cur;
    if (last == NULL) { printf("List is empty\n"); return; }
    prev = last; cur = last->next;
    do {
        if (cur->data == value) {
            if (cur == prev) last = NULL;
            else {
                prev->next = cur->next;
                if (cur == last) last = prev;
            }
            free(cur); return;
        }
        prev = cur; cur = cur->next;
    } while (cur != last->next);
    printf("Element not found\n");
}
void display(void) {
    struct Node *t;
    if (last == NULL) { printf("List is empty\n"); return; }
    t = last->next; printf("Circular list: ");
    do { printf("%d ", t->data); t = t->next; } while (t != last->next);
    printf("\n");
}
int main(void) {
    int ch, value;
    do {
        printf("\n1.Insert end  2.Delete value  3.Display  4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) { printf("Enter value: "); scanf("%d", &value); insertEnd(value); }
        else if (ch == 2) { printf("Enter value: "); scanf("%d", &value); deleteValue(value); }
        else if (ch == 3) display();
    } while (ch != 4);
    return 0;
}
