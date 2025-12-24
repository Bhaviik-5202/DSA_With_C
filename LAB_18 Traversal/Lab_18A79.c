/*
79. Write a program to construct a binary tree from given Postorder and Preorder traversal sequence.
(Using Pre & Post index tracking)
*/

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* newnode(int data) {
    struct node* node = (struct node*)malloc(sizeof(struct node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

// Recursive function to build tree
struct node* constructTree(int pre[], int post[], int* preIndex, int l, int h, int size) {
    if (*preIndex >= size || l > h)
        return NULL;

    struct node* root = newnode(pre[*preIndex]);
    (*preIndex)++;

    if (l == h || *preIndex >= size)
        return root;

    int i;
    for (i = l; i <= h; i++) {
        if (post[i] == pre[*preIndex])
            break;
    }

    if (i <= h) {
        root->left = constructTree(pre, post, preIndex, l, i, size);
        root->right = constructTree(pre, post, preIndex, i + 1, h - 1, size);
    }

    return root;
}

void inorder(struct node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    int pre[]  = {1, 2, 4, 5, 3, 6, 7};
    int post[] = {4, 5, 2, 6, 7, 3, 1};
    int size = sizeof(pre) / sizeof(pre[0]);

    int preIndex = 0;
    struct node* root = constructTree(pre, post, &preIndex, 0, size - 1, size);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
