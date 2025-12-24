/*
80. WAP to find the smallest and largest elements in the Binary Search Tree.
*/

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createnode(int x) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->left = newnode->right = NULL;
    return newnode;
}

struct node* insert(struct node* root, int x) {
    if (root == NULL)
        return createnode(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

int findMin(struct node* root) {
    if (root == NULL) {
        printf("Tree is Empty!\n");
        return -1;
    }
    struct node* temp = root;
    while (temp->left != NULL) {
        temp = temp->left;
    }
    return temp->data;
}

int findMax(struct node* root) {
    if (root == NULL) {
        printf("Tree is empty!\n");
        return -1;
    }
    struct node* temp = root;
    while (temp->right != NULL) {
        temp = temp->right;
    }
    return temp->data;
}

void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node* root = NULL;
    int OP, val;

    do {
        printf("1. Insert\n");
        printf("2. Display (Inorder)\n");
        printf("3. Find Smallest Element\n");
        printf("4. Find Largest Element\n");
        printf("0. Exit\n");
        printf("Enter your OP: ");
        scanf("%d", &OP);

        switch(OP) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;

            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                val = findMin(root);
                if (val != -1)
                    printf("Smallest Element = %d\n", val);
                break;

            case 4:
                val = findMax(root);
                if (val != -1)
                    printf("Largest Element = %d\n", val);
                break;

            case 0:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid OP!\n");
        }
    } while(OP != 0);

    return 0;
}