#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;

void insertSome() {
    int key;
    struct node *temp = NULL;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter Element which you insert : ");
    scanf("%d", &newNode->info);

    if ( first1 == NULL)  {
        first1 = newNode;
    }
    else {
        printf("Enter Element after which you want to insert to Node : ");
        scanf("%d", &key);
        temp = first1;

        do
        {
            if ( temp->info == key) {
                newNode->link = temp->link;
                temp->link = newNode;
            } else {
                temp = temp->link;
            }
        } while ( temp != NULL); 
        
    }
}