#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void deleteFirstNode() {
    
    if (first1 == NULL) {
        printf("\n Linked List is Empty !");
        return;
    }

    struct node *toDelete = first1;
    first1 = first1->link;
    free(toDelete);

    printf("\nFirst Node Delete Successfully !\n");

}