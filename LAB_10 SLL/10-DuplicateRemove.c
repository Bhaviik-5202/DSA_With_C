#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void duplicateRemove() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty\n");
        return;
    }

    struct node *dl = first1;
    while ( dl != NULL && dl->link != NULL) {
        if ( dl->info == dl->link->info) {
            struct node *temp = dl->link;
            dl->link = temp->link;
            free(temp);
        }
        else {
            dl = dl->link;
        } 
    }

    struct node *temp = first1;
    printf("\nRemove Duplicate Element From List: ");
    while (temp != NULL) {
        printf("%d ", temp->info);
        temp = temp->link;
    }
    printf("\n");
}
