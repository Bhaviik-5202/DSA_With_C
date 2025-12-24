#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *root = NULL;
struct node *root1 = NULL;
struct node *root2 = NULL;

struct node* createNode(int x) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct node *insertNode(struct node *root, int x) {
    if (root == NULL) {
        return createNode(x);
    }
    if (x < root->data) {
        root->left = insertNode(root->left, x);
    } 
    else if (x > root->data) {
        root->right = insertNode(root->right, x);
    }
    return root;
}

struct node *searchNode(struct node *root, int s) {
    if (root == NULL || root->data == s) {
        return root;
    }
    if (s < root->data) {
        return searchNode(root->left, s);
    }
    return searchNode(root->right, s);
}

struct node* deleteNode(struct node *root, int x) {
    if (root == NULL) return NULL;

    if (x < root->data) {
        root->left = deleteNode(root->left, x);
    }
    else if (x > root->data) {
        root->right = deleteNode(root->right, x);
    }
    else { // Found node
        if (root->left == NULL) {
            struct node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            struct node* temp = root->left;
            free(root);
            return temp;
        }
        else {
            struct node *save = root->left;
            while (save->right != NULL) {
                save = save->right;
            }
            root->data = save->data;
            root->left = deleteNode(root->left, save->data);
        }
    }
    return root;
}

void preOrder(struct node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void inOrder(struct node* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

void postOrder(struct node* root) {
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

int isSame(struct node* root1, struct node* root2) {
    if (!root1 && !root2) return 1;
    if (!root1 || !root2) return 0;
    return (root1->data == root2->data) &&
           isSame(root1->left, root2->left) &&
           isSame(root1->right, root2->right);
}

int isMirror(struct node* t1, struct node* t2) {
    if (!t1 && !t2) return 1;
    if (!t1 || !t2) return 0;
    return (t1->data == t2->data) &&
           isMirror(t1->left, t2->right) &&
           isMirror(t1->right, t2->left);
}

void isSymmetric() {
    if (isMirror(root, root))
        printf("Tree is Symmetric.\n");
    else
        printf("Tree is Not Symmetric.\n");
}


struct node *findMin(struct node *root) {
    while ( root && root->left != NULL) {
        root = root->left;
    }
    return root;
}

struct node *findMax(struct node *root) {
    while ( root && root->right != NULL) {
        root = root->right;
    }
    return root;
}
int main() {
    int OP, x, s;

    while (1) {
        printf("\n\n-------- TREE OPERATIONS MENU --------");
        printf("\n1. Insert Node");
        printf("\n2. Delete Node");
        printf("\n3. Search Node");
        printf("\n4. Preorder Traversal");
        printf("\n5. Inorder Traversal");
        printf("\n6. Postorder Traversal");
        printf("\n7. Check if Two Trees are Same");
        printf("\n8. Check if Tree is Symmetric");
        printf("\n9. Find Max Node.");
        printf("\n10. Find Min Node.");
        printf("\n11. Exit");  
        printf("\nEnter Choice: ");
        scanf("%d", &OP);

        switch(OP) {
            case 1: 
                printf("Enter value to insert: ");
                scanf("%d", &x);
                root = insertNode(root, x);
                break;

            case 2: 
                printf("Enter value to delete: ");
                scanf("%d", &x);
                root = deleteNode(root, x);
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%d", &s);
                if (searchNode(root, s))
                    printf("Node Found: %d\n", s);
                else
                    printf("Node Not Found.\n");
                break;

            case 4:
                printf("Preorder: ");
                preOrder(root);
                printf("\n");
                break;

            case 5:
                printf("Inorder: ");
                inOrder(root);
                printf("\n");
                break;

            case 6:
                printf("Postorder: ");
                postOrder(root);
                printf("\n");
                break;

            case 7:
                root1 = NULL; root2 = NULL;
                printf("Enter values for Tree-1 (-1 to stop):\n");
                while (1) {
                    scanf("%d", &x);
                    if (x == -1) break;
                    root1 = insertNode(root1, x);
                }
                printf("Enter values for Tree-2 (-1 to stop):\n");
                while (1) {
                    scanf("%d", &x);
                    if (x == -1) break;
                    root2 = insertNode(root2, x);
                }
                if (isSame(root1, root2))
                    printf("Both Trees are SAME.\n");
                else
                    printf("Trees are NOT SAME.\n");
                break;

            case 8:
                isSymmetric();
                break;

            case 9:
                findMax(root);
                printf("Maximum Node Value : %d", root);
                break;
            case 10:
                findMin(root);
                printf("Minmum Node Value : %d", root);
                break;
            case 11:
                exit(0);
            default: 
                printf("Invalid Choice !!!\n");
        }
    }
}
