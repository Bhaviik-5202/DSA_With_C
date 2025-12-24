#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void maxNode() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty !\n");
        return;
    }
    int max = first1->info;
    struct node *temp = first1->link;

    while (temp != NULL) {
        if (temp->info > max) {
            max = temp->info;
        }
        temp = temp->link;
    }

    printf("\nMaximum Node Value = %d\n", max);
}