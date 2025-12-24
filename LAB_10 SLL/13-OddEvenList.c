#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;
struct node *first2 = NULL;
struct node *first3 = NULL;

void oddEvenList() {
    struct node *temp = first1;
    struct node *oddLink = NULL;
    struct node *evenLink = NULL;

    while (temp != NULL)
    {
        struct node *newnode = (struct node *)malloc(sizeof(struct node));

        if ( temp->info % 2 == 0 ) {
            newnode->info = temp->info;
            newnode->link = NULL;
            temp = temp->link;

            if (first2 == NULL) {
                first2 = newnode;
                evenLink = newnode;
            }
            else {
                evenLink->link = newnode;
                evenLink = newnode;
            }
        }
        else {
            newnode->info = temp->info;
            newnode->link = NULL;
            temp = temp->link;

            if (first3 == NULL) {
                first3 = newnode;
                oddLink = newnode;
            }
            else {
                oddLink->link = newnode;
                oddLink = newnode;
            }
        }
    }
}