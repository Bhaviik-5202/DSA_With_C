#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void delectLastNode() {

    if (first1 == NULL) {
        printf("\n Linked List is empty.\n");
        return;
    }
    if (first1->link == NULL) {
        free(first1);
        first1 = NULL;
        return;
    }
    else {
        struct node *pred;
        struct node *last = first1->link;
        
        while ( last->link != NULL) {
            pred = last;
            last = last->link;
        }

        pred->link = NULL;
        free(last);
    }

    printf("\nLast Node Delect Successfully.\n");
}