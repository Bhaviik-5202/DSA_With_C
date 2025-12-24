#include <stdlib.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *link;
};

struct node *first = NULL;
void copyList() {

    if (first == NULL) {
        printf("Original List is Empty !");
    }

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = first->data;
    newNode->link = NULL;

    struct node *Begin = newNode;
    struct node *save = first->link;
    struct node *pred = newNode;

    while ( save != NULL ) {
        
        struct node  *temp = (struct node *)malloc(sizeof(struct node));
        temp->data = save->data;
        temp->link = newNode;
        
        pred->link = temp;
        pred = temp;

        save = save->link;
    }

}