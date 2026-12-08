#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *top = NULL;

void push(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) { printf("Memory full\n"); return; }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}
void pop(void) {
    struct Node *temp;
    if (top == NULL) { printf("Stack is empty\n"); return; }
    temp = top;
    printf("Deleted element: %d\n", top->data);
    top = top->next;
    free(temp);
}
void display(void) {
    struct Node *temp = top;
    if (temp == NULL) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    while (temp != NULL) { printf("%d ", temp->data); temp = temp->next; }
    printf("\n");
}
int main(void) {
    int choice, value;
    do {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { printf("Enter value: "); scanf("%d", &value); push(value); }
        else if (choice == 2) pop();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
