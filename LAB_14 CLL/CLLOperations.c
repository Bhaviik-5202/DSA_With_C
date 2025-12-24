#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *link;
};

struct node *first = NULL;
struct node *last = NULL;

void insertFront();
void insertEnd();
void insertOrdered();
void displayList();
void sortAscendingList();
void sortDescendingList();
void reverseList();
void countNodes();
void findMax();
void minNode();
void removeDuplicates();
void copyList();
void deleteFirst();
void deleteLast();
void deletePosNode();
void deleteAllNode();
void endProgram();

int main()
{
    int OP;
    while (1)
    {
        printf("\n -----Enter Number & Perform Case :-----\n");
        printf("\n 1  -> Insert at Front");
        printf("\n 2  -> Insert at End");
        printf("\n 3  -> Insert in Ordered Manner");
        printf("\n 4  -> Display List");
        printf("\n 5  -> Sort Ascending");
        printf("\n 6  -> Sort Descending");
        printf("\n 7  -> Reverse List");
        printf("\n 8  -> Count Nodes");
        printf("\n 9  -> Find Maximum Node");
        printf("\n 10 -> Find Minimum Node");
        printf("\n 11 -> Remove Duplicates");
        printf("\n 12 -> Copy List");
        printf("\n 13 -> Delete First Node");
        printf("\n 14 -> Delete Last Node");
        printf("\n 15 -> Delete from Specific Position");
        printf("\n 16 -> Delete All Nodes");
        printf("\n 17 -> Exit Program");
        printf("\n Enter Choice : ");
        scanf("%d", &OP);

        switch (OP)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertEnd();
            break;
        case 3:
            insertOrdered();
            break;
        case 4:
            displayList();
            break;
        case 5:
            sortAscendingList();
            break;
        case 6:
            sortDescendingList();
            break;
        case 7:
            reverseList();
            break;
        case 8:
            countNodes();
            break;
        case 9:
            findMax();
            break;
        case 10:
            minNode();
            break;
        case 11:
            removeDuplicates();
            break;
        case 12:
            copyList();
            break;
        case 13:
            deleteFirst();
            break;
        case 14:
            deleteLast();
            break;
        case 15:
            deletePosNode();
            break;
        case 16:
            deleteAllNode();
            break;
        case 17:
            endProgram();
        default:
            printf("\n Invalid Input.\n");
        }
    }
}

/* ====================== Display Function ====================== */
void displayList()
{
    if (first == NULL)
    {
        printf("\nLinked List is Empty !!!\n");
        return;
    }

    struct node *save = first;
    printf("\nList Elements: ");
    do
    {
        printf("%d -> ", save->info);
        save = save->link;
    } while (save != first);
    printf("(back to first)\n");
}

/* ====================== Insert Functions ====================== */
void insertFront()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (!newNode)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);
    newNode->info = x;

    if (first == NULL)
    {
        newNode->link = newNode;
        first = last = newNode;
    }
    else
    {
        newNode->link = first;
        last->link = newNode;
        first = newNode;
    }
    printf("\nNode %d inserted at beginning\n", x);
}

void insertEnd()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (!newNode)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);
    newNode->info = x;

    if (first == NULL)
    {
        newNode->link = newNode;
        first = last = newNode;
    }
    else
    {
        newNode->link = first;
        last->link = newNode;
        last = newNode;
    }
    printf("\nNode %d inserted at end\n", x);
}

void insertOrdered()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (!newNode)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    int x;
    printf("Enter Value to Insert in Order: ");
    scanf("%d", &x);
    newNode->info = x;

    if (first == NULL)
    {
        newNode->link = newNode;
        first = last = newNode;
        printf("\nNode %d inserted.\n", x);
        return;
    }

    if (x < first->info)
    {
        newNode->link = first;
        last->link = newNode;
        first = newNode;
        printf("\nNode %d inserted at beginning.\n", x);
        return;
    }

    struct node *curr = first;
    while (curr->link != first && curr->link->info < x)
    {
        curr = curr->link;
    }
    newNode->link = curr->link;
    curr->link = newNode;

    if (curr == last)
        last = newNode;

    printf("\nNode %d inserted in order.\n", x);
}

/* ====================== Sorting ====================== */
void sortAscendingList()
{
    if (first == NULL)
    {
        printf("\nList is empty.\n");
        return;
    }
    struct node *i = first, *j;
    int temp;
    do
    {
        j = i->link;
        while (j != first)
        {
            if (i->info > j->info)
            {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
            j = j->link;
        }
        i = i->link;
    } while (i->link != first);
    printf("\nList sorted in Ascending order.\n");
}

void sortDescendingList()
{
    if (first == NULL)
    {
        printf("\nList is empty.\n");
        return;
    }
    struct node *i = first, *j;
    int temp;
    do
    {
        j = i->link;
        while (j != first)
        {
            if (i->info < j->info)
            {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
            j = j->link;
        }
        i = i->link;
    } while (i->link != first);
    printf("\nList sorted in Descending order.\n");
}

/* ====================== Delete Functions ====================== */
void deleteFirst()
{
    if (first == NULL)
    {
        printf("\nList is empty.\n");
        return;
    }
    struct node *temp = first;
    if (first == last)
    {
        first = last = NULL;
    }
    else
    {
        first = first->link;
        last->link = first;
    }
    printf("\nDeleted node with value: %d\n", temp->info);
    free(temp);
}

void deleteLast()
{
    if (first == NULL)
    {
        printf("\nList is empty.\n");
        return;
    }
    struct node *temp = last;
    if (first == last)
    {
        first = last = NULL;
    }
    else
    {
        struct node *save = first;
        while (save->link != last)
        {
            save = save->link;
        }
        save->link = first;
        last = save;
    }
    printf("\nDeleted last node with value: %d\n", temp->info);
    free(temp);
}

void deletePosNode()
{
    if (first == NULL)
    {
        printf("\nList is Empty !!!\n");
        return;
    }
    int pos;
    printf("Enter POSITION To Delete Node : ");
    scanf("%d", &pos);
    if (pos < 1)
    {
        printf("Invalid Position.\n");
        return;
    }
    if (pos == 1)
    {
        deleteFirst();
        return;
    }
    struct node *save = first;
    for (int i = 1; i < pos - 1 && save->link != first; i++)
    {
        save = save->link;
    }
    if (save->link == first)
    {
        printf("Out Of Range.\n");
        return;
    }
    struct node *temp = save->link;
    save->link = temp->link;
    if (temp == last)
        last = save;
    printf("\nDeleted node with value: %d\n", temp->info);
    free(temp);
}

void deleteAllNode()
{
    if (first == NULL)
    {
        printf("\nList is Already Empty.\n");
        return;
    }
    struct node *temp;
    while (first != last)
    {
        temp = first;
        first = first->link;
        free(temp);
    }
    free(first);
    first = last = NULL;
    printf("\nAll Nodes Deleted Successfully.\n");
}

/* ====================== Extra Operations ====================== */
void countNodes()
{
    if (first == NULL)
    {
        printf("\nTotal Nodes: 0\n");
        return;
    }
    int count = 0;
    struct node *save = first;
    do
    {
        count++;
        save = save->link;
    } while (save != first);
    printf("\nTotal Nodes in List: %d\n", count);
}

void findMax()
{
    if (first == NULL)
    {
        printf("\nList is Empty.\n");
        return;
    }
    int max = first->info;
    struct node *save = first->link;
    while (save != first)
    {
        if (save->info > max)
            max = save->info;
        save = save->link;
    }
    printf("\nMaximum node value : %d\n", max);
}

void minNode()
{
    if (first == NULL)
    {
        printf("\nList is Empty.\n");
        return;
    }
    int min = first->info;
    struct node *save = first->link;
    while (save != first)
    {
        if (save->info < min)
            min = save->info;
        save = save->link;
    }
    printf("\nMinimum Node value : %d\n", min);
}

void reverseList()
{
    if (first == NULL || first->link == first)
    {
        printf("\nList is too short to reverse.\n");
        return;
    }
    struct node *prev = last, *curr = first, *next;
    do
    {
        next = curr->link;
        curr->link = prev;
        prev = curr;
        curr = next;
    } while (curr != first);
    last = first;
    first = prev;
    printf("\nThe Linked List is REVERSED.\n");
}

void removeDuplicates()
{
    if (first == NULL)
    {
        printf("\nList is empty.\n");
        return;
    }
    struct node *curr = first;
    do
    {
        struct node *runner = curr;
        while (runner->link != first)
        {
            if (runner->link->info == curr->info)
            {
                struct node *dup = runner->link;
                if (dup == last)
                    last = runner;
                runner->link = dup->link;
                free(dup);
            }
            else
            {
                runner = runner->link;
            }
        }
        curr = curr->link;
    } while (curr != first);
    printf("\nDuplicate values removed successfully.\n");
}

void copyList()
{
    if (first == NULL)
    {
        printf("Original List is Empty.\n");
        return;
    }
    struct node *save = first;
    struct node *newSave = NULL;
    struct node *newFirst = NULL;
    do
    {
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        if (!newNode)
        {
            printf("\nMemory Allocation Failed.\n");
            return;
        }
        newNode->info = save->info;
        if (newFirst == NULL)
        {
            newFirst = newNode;
            newSave = newNode;
        }
        else
        {
            newSave->link = newNode;
            newSave = newNode;
        }
        save = save->link;
    } while (save != first);
    newSave->link = newFirst; // make circular
    printf("\nList copied successfully (to a new circular list).\n");
}

/* ====================== Exit ====================== */
void endProgram()
{
    printf("\n ------------------THANKS------------------\n");
    exit(0);
}
