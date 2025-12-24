#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;


void swapInfoByK() {

    int count = 0;
    struct node *temp = first1;    
    while (temp != NULL) {
        count++;
        temp = temp->link;
    }

    int n = count;
    int k;
    printf("Enter Swap K-th Index: ");
    scanf("%d", &k);

    if (k > n) {
        printf("Invalid value of K\n");
        return;
    }

    struct node* x = first1;
    struct node* y = first1;

    for (int i = 1; i < k; i++) {
        x = x->link;
    }
    for (int i = 1; i < n - k + 1; i++) {
        y = y->link;
    }

    int swap = x->info;
    x->info = y->info;
    y->info = swap;

    printf("Swapped info of node %d from start and end.\n", k);   
}