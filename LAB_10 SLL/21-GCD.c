#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;
void display();
void insertGCDNode();

int GCD(int a, int b) {
    while ( b != 0) {
        int t = a;
        b = a % b;
        a = t;
    }
    return a;
}

void insertGCDNode() {
    struct node *curr = first1;
    while ( curr != NULL && curr->link != NULL) {
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = GCD(curr->info, curr->link->info);

        newNode->link = curr->link;
        curr->link = newNode;

        curr = newNode->link; // Move to forward....
    }
    
}

void displayList() {
    struct node *temp = first1;
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }
    printf("NULL\n");
}