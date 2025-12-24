#include <stdio.h>
struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;

void duplicateRemove();
void displayList();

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
    displayList();

}


void displayList() {
    struct node *ptr = first1;
    if (ptr == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }
    printf("\n List Elements: ");
    while (ptr != NULL) {
        printf("%d --> ", ptr->info);
        ptr = ptr->link;
    }
    printf("NULL");
    printf("\n");

}