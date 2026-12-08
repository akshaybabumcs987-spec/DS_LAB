#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *head = NULL;

void insertBeginning(int value) {
    struct Node *p = malloc(sizeof(struct Node));
    if (!p) return;
    p->data = value; p->next = head; head = p;
}
void insertEnd(int value) {
    struct Node *p = malloc(sizeof(struct Node)), *t;
    if (!p) return;
    p->data = value; p->next = NULL;
    if (head == NULL) { head = p; return; }
    t = head; while (t->next != NULL) t = t->next;
    t->next = p;
}
void insertPosition(int value, int pos) {
    int i; struct Node *t = head, *p;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertBeginning(value); return; }
    for (i = 1; t != NULL && i < pos - 1; i++) t = t->next;
    if (t == NULL) { printf("Invalid position\n"); return; }
    p = malloc(sizeof(struct Node)); if (!p) return;
    p->data = value; p->next = t->next; t->next = p;
}
void deletePosition(int pos) {
    int i; struct Node *t = head, *p;
    if (pos < 1 || head == NULL) { printf("Invalid position or empty list\n"); return; }
    if (pos == 1) { head = head->next; free(t); return; }
    for (i = 1; t != NULL && i < pos - 1; i++) t = t->next;
    if (t == NULL || t->next == NULL) { printf("Invalid position\n"); return; }
    p = t->next; t->next = p->next; free(p);
}
void display(void) {
    struct Node *t = head;
    if (!t) { printf("List is empty\n"); return; }
    printf("List: ");
    while (t) { printf("%d ", t->data); t = t->next; }
    printf("\n");
}
int main(void) {
    int ch, value, pos;
    do {
        printf("\n1.Insert beginning  2.Insert end  3.Insert position  4.Delete position  5.Display  6.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch >= 1 && ch <= 3) {
            printf("Enter value: "); scanf("%d", &value);
            if (ch == 1) insertBeginning(value);
            else if (ch == 2) insertEnd(value);
            else { printf("Enter position: "); scanf("%d", &pos); insertPosition(value, pos); }
        } else if (ch == 4) { printf("Enter position: "); scanf("%d", &pos); deletePosition(pos); }
        else if (ch == 5) display();
    } while (ch != 6);
    return 0;
}
