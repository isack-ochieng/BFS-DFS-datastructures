#include <stdio.h>
#include <stdlib.h>

// Structure for a Tree Node
struct Node {
    int data;
    struct Node *left, *right;
};

// Helper function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

// --- DEPTH FIRST TRAVERSAL (DFS) ---
// Pre-order: Root -> Left -> Right
void printPreorder(struct Node* node) {
    if (node == NULL) return;
    printf("%d ", node->data);
    printPreorder(node->left);
    printPreorder(node->right);
}

// --- BREADTH FIRST TRAVERSAL (BFS) ---
// Also known as Level Order Traversal
void printLevelOrder(struct Node* root) {
    if (root == NULL) return;

    // Array-based queue for BFS (can hold up to 100 nodes)
    struct Node* queue[100];
    int front = 0, rear = 0;

    queue[rear++] = root;  // Fixed: queue is now an array

    while (front < rear) {
        struct Node* tempNode = queue[front++];
        printf("%d ", tempNode->data);

        if (tempNode->left != NULL)
            queue[rear++] = tempNode->left;
        if (tempNode->right != NULL)
            queue[rear++] = tempNode->right;
    }
}

int main() {
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("DFS (Pre-order) traversal: ");
    printPreorder(root);

    printf("\nBFS (Level Order) traversal: ");
    printLevelOrder(root);

    printf("\n");
    return 0;
}
