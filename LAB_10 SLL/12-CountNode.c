#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;


void countNode() {

    int count = 0;
    struct node *temp = first1;

    while ( temp != NULL) {
        count++;
        temp = temp->link;
    }
    
    printf("\nTotal Number of Nodes: %d\n", count);
}
