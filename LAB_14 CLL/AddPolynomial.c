#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coeff;
    int pow;
    struct Node *next;
};

struct Node* createNode(int c, int p) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = c;
    newNode->pow = p;
    newNode->next = NULL;
    return newNode;
}

void insertEnd(struct Node **poly, int c, int p) {
    struct Node *newNode = createNode(c, p);
    if (*poly == NULL) {
        *poly = newNode;
    } else {
        struct Node *temp = *poly;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
}

void display(struct Node *poly) {
    while (poly != NULL) {
        printf("%dx^%d", poly->coeff, poly->pow);
        poly = poly->next;
        if (poly != NULL) printf(" + ");
    }
    printf("\n");
}

struct Node* addPoly(struct Node *poly1, struct Node *poly2) {
    struct Node *res = NULL;

    while (poly1 && poly2) {
        if (poly1->pow > poly2->pow) {
            insertEnd(&res, poly1->coeff, poly1->pow);
            poly1 = poly1->next;
        } else if (poly1->pow < poly2->pow) {
            insertEnd(&res, poly2->coeff, poly2->pow);
            poly2 = poly2->next;
        } else {
            insertEnd(&res, poly1->coeff + poly2->coeff, poly1->pow);
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
    }

    while (poly1) {
        insertEnd(&res, poly1->coeff, poly1->pow);
        poly1 = poly1->next;
    }
    while (poly2) {
        insertEnd(&res, poly2->coeff, poly2->pow);
        poly2 = poly2->next;
    }

    return res;
}

int main() {
    struct Node *poly1 = NULL, *poly2 = NULL, *sum = NULL;

    // Polynomial 1: 3x^3 + 2x^2 + 5
    insertEnd(&poly1, 3, 3);
    insertEnd(&poly1, 2, 2);
    insertEnd(&poly1, 5, 0);

    // Polynomial 2: 4x^2 + 1x + 2
    insertEnd(&poly2, 4, 2);
    insertEnd(&poly2, 1, 1);
    insertEnd(&poly2, 2, 0);

    printf("Polynomial 1: ");
    display(poly1);

    printf("Polynomial 2: ");
    display(poly2);

    sum = addPoly(poly1, poly2);

    printf("Sum Polynomial: ");
    display(sum);

    return 0;
}
