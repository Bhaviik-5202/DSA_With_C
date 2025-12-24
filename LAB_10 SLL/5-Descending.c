#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;

void descendingList() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }

    struct node *i, *j;
    int temp;

    for (i = first1; i != NULL; i = i->link) {
        for (j = i->link; j != NULL; j = j->link) {
            if (i->info < j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
}