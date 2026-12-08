#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *prev, *next; };
struct Node *head = NULL;

void insertEnd(int value) {
    struct Node *p = malloc(sizeof(struct Node)), *t = head;
    if (!p) return;
    p->data = value; p->next = NULL; p->prev = NULL;
    if (head == NULL) { head = p; return; }
    while (t->next) t = t->next;
    t->next = p; p->prev = t;
}
void deleteValue(int value) {
    struct Node *t = head;
    while (t && t->data != value) t = t->next;
    if (!t) { printf("Element not found\n"); return; }
    if (t->prev) t->prev->next = t->next; else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
}
void displayForward(void) {
    struct Node *t = head;
    if (!t) { printf("List is empty\n"); return; }
    printf("Forward: ");
    while (t) { printf("%d ", t->data); if (!t->next) break; t = t->next; }
    printf("\n");
}
void displayBackward(void) {
    struct Node *t = head;
    if (!t) { printf("List is empty\n"); return; }
    while (t->next) t = t->next;
    printf("Backward: ");
    while (t) { printf("%d ", t->data); t = t->prev; }
    printf("\n");
}
int main(void) {
    int ch, value;
    do {
        printf("\n1.Insert end  2.Delete value  3.Display forward  4.Display backward  5.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) { printf("Enter value: "); scanf("%d", &value); insertEnd(value); }
        else if (ch == 2) { printf("Enter value: "); scanf("%d", &value); deleteValue(value); }
        else if (ch == 3) displayForward();
        else if (ch == 4) displayBackward();
    } while (ch != 5);
    return 0;
}
