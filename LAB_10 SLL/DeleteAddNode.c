#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};
struct node *first = NULL;

void DeleteNode(int x) {

    if ( first == NULL) {
        printf("Linked List is Empty !");
    }

    struct node *save = first, *pred = NULL;

    if ( save->link == x) {
        first = save->link;
        free(save);
        return;
    }

    while (save != NULL && save->data != x) {
        pred = save;
        save = save->link;
    }
    
    if (save == NULL) {
        printf("Node Not Found !");
    }
    
    pred->link = save->link;
    free(save);
    return;
    
}
