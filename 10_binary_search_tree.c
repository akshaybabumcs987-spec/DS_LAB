#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };
struct Node *insert(struct Node *root, int value) {
    if (root == NULL) {
        root = malloc(sizeof(struct Node));
        root->data = value; root->left = root->right = NULL;
    } else if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}
void inorder(struct Node *root) {
    if (root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); }
}
struct Node *search(struct Node *root, int value) {
    if (!root || root->data == value) return root;
    if (value < root->data) return search(root->left, value);
    return search(root->right, value);
}
int main(void) {
    struct Node *root = NULL;
    int n, value, i;
    printf("Enter number of nodes: "); scanf("%d", &n);
    printf("Enter values: ");
    for (i = 0; i < n; i++) { scanf("%d", &value); root = insert(root, value); }
    printf("Inorder traversal: "); inorder(root); printf("\n");
    printf("Enter value to search: "); scanf("%d", &value);
    if (search(root, value)) printf("Element found\n"); else printf("Element not found\n");
    return 0;
}
