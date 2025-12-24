// Otherwise Go To Lab_10A56.c Program =>
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node* link;
};
struct node *first1 = NULL;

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