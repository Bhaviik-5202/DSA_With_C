#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

int main() {
    struct node* num = (struct node*)malloc(sizeof(struct node));

    printf("Enter data for the node: ");
    scanf("%d", &num->data);

    num->next = NULL;

    printf("\n--- node Data ---\n");
    printf("Data: %d\n",num->data);
    printf("Next: %p\n", (void*)num->next);

    free(num);

    return 0;
}
