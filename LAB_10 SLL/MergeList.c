#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node  *link;
};
struct node *first = NULL;
struct node *second = NULL;
struct node *newFirst = NULL;

void firstList();
void displayFirst();
void secondList();
void displaySecond();
void sortMergeList();
void display();
void repetCount();

int main() {
    int OP;
    while (1) 
    {
        printf("\n Enter 1 To Insert First List.");
        printf("\n Enter 2 To Display First List ");
        printf("\n Enter 3 To Insert Second List.");
        printf("\n Enter 4 To Display First List ");
        printf("\n Enter 5 To Merge and Sort Both Lists.");
        printf("\n Enter 6 To Display Merge Linked List.");
        printf("\n Enter 7 To Show Element Repet Count.\n");
        printf("\n Enter Your Choise : ");
        scanf("%d", &OP);
        
        switch (OP) {
            case 1:
                firstList();
                break;
            case 2:
                displayFirst();
                break;
            case 3:
                secondList();
                break;
            case 4:
                displaySecond();
                break;
            case 5:
                sortMergeList();
                break;
            case 6:
                display();
                break;
            case 7:
                repetCount();
                break;
            default:
                printf("\n Invalid Input !!!");
                break;
            }
    } 
}

void firstList() {

    int x;
    printf("Enter Value for First List :");
    scanf("%d", &x);

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = x;
    newNode->link = NULL;

    if (first == NULL) {
        first = newNode;
    }
    else {
        struct node *save = first;
        while (save->link != NULL ) {
            save = save->link;       
        }
        save->link = newNode;
    }
    
}

void secondList() {

    int x;
    printf("Enter Value for Second List :");
    scanf("%d", &x);
    
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = x;
    newNode->link = NULL;

    if( second == NULL) {
        second = newNode;
    }
    else {
        struct node *save = second;
        while (save->link != NULL ) {
            save = save->link;       
        }
        save->link = newNode;
    }
    
}

void sortMergeList() {

    struct node *save1 = first;
    struct node *save2 = second;
    struct node *newSave = NULL;

    if ( save1 == NULL) {
        newFirst = save2;
        return;
    }
    if ( save2 == NULL) {
        newFirst = save1;
        return;
    }

    if ( newFirst == NULL) {
        if ( save1->info <= save2->info) {
            newFirst = save1; 
            save1 = save1->link;  
        } else {
            newFirst = save2;
            save2 = save2->link;  
        }
    }

    newSave = newFirst;

    while ( save1 != NULL && save2 != NULL) {
        if ( save1->info <= save2->info) {
            newSave->link = save1;
            save1 = save1->link;
        }
        else {
            newSave->link = save2;
            save2 = save2->link;
        }
        newSave = newSave->link;
    }

    if (save1 != NULL) 
        newSave->link = save1;
    else
        newSave->link = save2;
    
    printf("\n newFirst Two Sorted Linked List Successfully !");

}

void display() {

    struct node *ptr = newFirst;
    if ( ptr == NULL) {
        printf("Linked List Empty !");
    }

    printf("\n newFirst Linked List Element : ");
    while ( ptr != NULL) {
        printf("%d  ", ptr->info);
        ptr = ptr->link;
    }
    
}

void displayFirst() {
    struct node *ptr = first;
    if ( ptr == NULL) {
        printf("First Linked List Empty !");
    }

    printf("\n First Linked List Element : ");
    while ( ptr != NULL) {
        printf("%d  ", ptr->info);
        ptr = ptr->link;
    }
}

void displaySecond() {
    struct node *ptr = second;
    if ( ptr == NULL) {
        printf("Second Linked List Empty !");
    }

    printf("\n Second Linked List Element : ");
    while ( ptr != NULL) {
        printf("%d  ", ptr->info);
        ptr = ptr->link;
    }
}

void repetCount() {
    struct node *ptr1 = newFirst;
    if ( ptr1 == NULL) {
        printf("\n Merged Linked List Empty !");
    }

    while ( ptr1 != NULL)  {
        int count = 1;
        struct node *ptr2 = ptr1->link;

        while ( ptr2 != NULL && ptr1->info == ptr2->info) 
        {
            count++;
            ptr2 = ptr2->link;
        }

        printf("Element %d : %d times Repet\n", ptr1->info, count);
        ptr1 = ptr2;
        
    }   
}