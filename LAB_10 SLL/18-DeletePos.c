#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;


void deleteAtpos() {
    if (first1 == NULL) {
        printf("\nLinked List is empty\n");
        return;
    }

    int pos;
    printf("Enter pos to delete (1-based index): ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid pos!\n");
        return;
    }

    if (pos == 1) {
        struct node *temp = first1;
        first1 = first1->link;
        free(temp);
        return;
    }

    struct node *save = first1;
    for (int i = 1; save != NULL && i < pos - 1; i++) {
        save = save->link;
    }

    if (save == NULL || save->link == NULL) {
        printf("Position OUT of Range !\n");
        return;
    }

    struct node *temp = save->link;
    save->link = temp->link;
    free(temp);

    printf("\nNode at pos %d Deleted Successfully\n", pos);
}