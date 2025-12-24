#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;

void swapConsecutive() {
    if (first1 == NULL || first1->link == NULL) {
        printf("\n Not Possiable Swap By K-th !");
        return;
    }

    struct node *prev = NULL; //( Because Link Node)
    struct node *curr = first1;
    first1 = curr->link; // ( Because second Node To Return)

    while (curr != NULL && curr->link != NULL) {
        struct node *save1 = curr->link;
        struct node *save2 = save1->link;

        save1->link = curr;
        curr->link = save2;

        if (prev != NULL)
            prev->link = save1;

        prev = curr;
        curr = curr->link;
    }
}
