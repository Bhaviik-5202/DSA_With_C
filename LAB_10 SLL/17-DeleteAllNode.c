#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void delectAllNodes() {
    struct node *temp;
    while (first1 != NULL) {
        temp = first1;
        first1 = first1->link;
        free(temp);
    }
    printf("\nAll nodes Deleted Successfully.\n");
}
