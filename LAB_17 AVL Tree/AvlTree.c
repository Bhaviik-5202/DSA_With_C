#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
};

struct node* newNode(int value) {
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

int height(struct node* root) {
    if (root == NULL) {
        return 0;
    }
    int leftH = height(root->left);
    int rightH = height(root->right);
    return (leftH > rightH ? leftH : rightH) + 1;
}

int isBalanced(struct node* root) {
    if (root == NULL) {
        return 1;
    }
    int leftH = height(root->left);
    int rightH = height(root->right);
    if (abs(leftH - rightH) > 1)
        return 0;
    return isBalanced(root->left) && isBalanced(root->right);
}

int main() {
    struct node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    if (isBalanced(root))
        printf("Tree is height-balanced.\n");
    else
        printf("Tree is NOT height-balanced.\n");

    root->left->left->left = newNode(6);

    if (isBalanced(root))
        printf("Tree is height-balanced.\n");
    else
        printf("Tree is NOT height-balanced.\n");

    return 0;
}
