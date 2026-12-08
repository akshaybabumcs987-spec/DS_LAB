#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *front = NULL, *rear = NULL;

void enqueue(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) { printf("Memory full\n"); return; }
    newNode->data = value;
    newNode->next = NULL;
    if (rear == NULL) front = rear = newNode;
    else { rear->next = newNode; rear = newNode; }
}
void dequeue(void) {
    struct Node *temp;
    if (front == NULL) { printf("Queue is empty\n"); return; }
    temp = front;
    printf("Deleted element: %d\n", front->data);
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
}
void display(void) {
    struct Node *temp = front;
    if (temp == NULL) { printf("Queue is empty\n"); return; }
    printf("Queue: ");
    while (temp != NULL) { printf("%d ", temp->data); temp = temp->next; }
    printf("\n");
}
int main(void) {
    int choice, value;
    do {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 1) { printf("Enter value: "); scanf("%d", &value); enqueue(value); }
        else if (choice == 2) dequeue();
        else if (choice == 3) display();
    } while (choice != 4);
    return 0;
}
