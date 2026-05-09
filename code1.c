#include <stdio.h>
#include <stdlib.h>

int factorial(int n) {
    if(n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int fibonacci(int n) {
    if(n == 0)
        return 0;

    if(n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

struct BSTNode {
    int data;
    struct BSTNode* left;
    struct BSTNode* right;
};

struct BSTNode* createBSTNode(int value) {
    struct BSTNode* node =
        (struct BSTNode*)malloc(sizeof(struct BSTNode));

    node->data = value;
    node->left = NULL;
    node->right = NULL;

    return node;
}

struct BSTNode* insertBST(struct BSTNode* root, int value) {

    if(root == NULL)
        return createBSTNode(value);

    if(value < root->data)
        root->left = insertBST(root->left, value);

    else if(value > root->data)
        root->right = insertBST(root->right, value);

    return root;
}

void inorder(struct BSTNode* root) {

    if(root != NULL) {

        inorder(root->left);

        printf("%d ", root->data);

        inorder(root->right);
    }
}

void preorder(struct BSTNode* root) {

    if(root != NULL) {

        printf("%d ", root->data);

        preorder(root->left);

        preorder(root->right);
    }
}

void postorder(struct BSTNode* root) {

    if(root != NULL) {

        postorder(root->left);

        postorder(root->right);

        printf("%d ", root->data);
    }
}

int searchBST(struct BSTNode* root, int key) {

    if(root == NULL)
        return 0;

    if(root->data == key)
        return 1;

    if(key < root->data)
        return searchBST(root->left, key);

    return searchBST(root->right, key);
}

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];

void addEdge(int u, int v) {

    graph[u][v] = 1;
    graph[v][u] = 1;
}

void DFS(int vertex, int vertices) {

    visited[vertex] = 1;

    printf("%d ", vertex);

    for(int i = 0; i < vertices; i++) {

        if(graph[vertex][i] == 1 && !visited[i]) {
            DFS(i, vertices);
        }
    }
}

struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* createTreeNode(int value) {

    struct TreeNode* node =
        (struct TreeNode*)malloc(sizeof(struct TreeNode));

    node->data = value;
    node->left = NULL;
    node->right = NULL;

    return node;
}

void treeInorder(struct TreeNode* root) {

    if(root == NULL)
        return;

    treeInorder(root->left);

    printf("%d ", root->data);

    treeInorder(root->right);
}

int main() {

    int n = 5;

    printf("Factorial of %d = %d\n", n, factorial(n));

    printf("Fibonacci Series:\n");

    for(int i = 0; i < 10; i++) {
        printf("%d ", fibonacci(i));
    }

    printf("\n\n");

    struct BSTNode* bstRoot = NULL;

    bstRoot = insertBST(bstRoot, 50);
    bstRoot = insertBST(bstRoot, 30);
    bstRoot = insertBST(bstRoot, 70);
    bstRoot = insertBST(bstRoot, 20);
    bstRoot = insertBST(bstRoot, 40);
    bstRoot = insertBST(bstRoot, 60);
    bstRoot = insertBST(bstRoot, 80);

    printf("BST Inorder:\n");
    inorder(bstRoot);

    printf("\n\nBST Preorder:\n");
    preorder(bstRoot);

    printf("\n\nBST Postorder:\n");
    postorder(bstRoot);

    printf("\n\n");

    int key = 60;

    if(searchBST(bstRoot, key))
        printf("%d found in BST\n", key);

    else
        printf("%d not found in BST\n", key);

    printf("\n");

    int vertices = 5;

    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(2, 4);

    printf("DFS Traversal:\n");

    DFS(0, vertices);

    printf("\n\n");

    struct TreeNode* root = createTreeNode(1);

    root->left = createTreeNode(2);
    root->right = createTreeNode(3);

    root->left->left = createTreeNode(4);
    root->left->right = createTreeNode(5);

    printf("Binary Tree Inorder:\n");

    treeInorder(root);

    printf("\n");

    return 0;
}