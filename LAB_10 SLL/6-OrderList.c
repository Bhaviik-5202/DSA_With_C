
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void orderList() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("Memory allocation failed!\n");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = NULL;

    if (first1 == NULL) {
    first1 = newNode;
    return;
    }

    
    if ( newNode->info <= first1->info ) {
        newNode->link = first1;
        first1 = newNode;
        return;
    }

    struct node *save = first1;
    while ( save->link != NULL && newNode->info >= save->link->info ) {
       save = save->link;
    }

    newNode->link = save->link;
    save->link = newNode;

}