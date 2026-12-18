// Binary search tree traversals
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int x) {
    if (root == NULL) {
        root = malloc(sizeof(Node));
        if (root == NULL) exit(1);
        root->data = x;
        root->left = NULL;
        root->right = NULL;
    } else if (x < root->data) {
        root->left = insert(root->left, x);
    } else if (x > root->data) {
        root->right = insert(root->right, x);
    }
    return root;
}

// Left, root, right gives sorted order.
void inorder(Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(Node *root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void clear(Node *root) {
    if (root == NULL) return;
    clear(root->left);
    clear(root->right);
    free(root);
}

int main(void) {
    printf("Binary search tree traversals\n");
    Node *root = NULL;
    int n;
    printf("Number of elements: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Elements: ");
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) return 1;
        root = insert(root, x);
    }

    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preorder(root);
    printf("\nPostorder: ");
    postorder(root);
    printf("\n");
    clear(root);
    return 0;
}
