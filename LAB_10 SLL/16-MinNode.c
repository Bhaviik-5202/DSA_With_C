#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void minNode() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }

    int min = first1->info;
    struct node *temp = first1->link;

    while (temp != NULL) {
        if (temp->info < min)
            min = temp->info;
        temp = temp->link;
    }

    printf("\nMinimum Node Value = %d\n", min);
}
