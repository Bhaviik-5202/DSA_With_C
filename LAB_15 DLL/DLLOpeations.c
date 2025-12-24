#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;
struct node *tail = NULL;

void insertFront();
void insertEnd();
void sortAscending();
void sortDescending();
void display();
void insertOrdered();
void deleteFirst();
void deleteLast();
void copyList();
void removeDuplicates();
void reverseList();
void countNodes();
void splitOddEven();
void displayOddEven();
void findMax();
void findMin();
void deleteAll();
void deleteAtPosition();
void swapKthNodes();
void swapConsecutive();
void insertGCD();
void exitProgram();

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert at front\n");
        printf("2. Insert at end\n");
        printf("3. Sort ascending\n");
        printf("4. Sort descending\n");
        printf("5. Display list\n");
        printf("6. Insert in order\n");
        printf("7. Delete first node\n");
        printf("8. Delete last node\n");
        printf("9. Copy list\n");
        printf("10. Remove duplicates\n");
        printf("11. Reverse list\n");
        printf("12. Count nodes\n");
        printf("13. Split odd/even\n");
        printf("14. Display odd/even lists\n");
        printf("15. Find maximum\n");
        printf("16. Find minimum\n");
        printf("17. Delete all nodes\n");
        printf("18. Delete at position\n");
        printf("19. Swap Kth nodes\n");
        printf("20. Swap consecutive\n");
        printf("21. Insert GCD nodes\n");
        printf("22. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertEnd();
            break;
        case 3:
            sortAscending();
            break;
        case 4:
            sortDescending();
            break;
        case 5:
            display();
            break;
        case 6:
            insertOrdered();
            break;
        case 7:
            deleteFirst();
            break;
        case 8:
            deleteLast();
            break;
        case 9:
            copyList();
            break;
        case 10:
            removeDuplicates();
            break;
        case 11:
            reverseList();
            break;
        case 12:
            countNodes();
            break;
        case 13:
            splitOddEven();
            break;
        case 14:
            displayOddEven();
            break;
        case 15:
            findMax();
            break;
        case 16:
            findMin();
            break;
        case 17:
            deleteAll();
            break;
        case 18:
            deleteAtPosition();
            break;
        case 19:
            swapKthNodes();
            break;
        case 20:
            swapConsecutive();
            break;
        case 21:
            insertGCD();
            break;
        case 22:
            exitProgram();
            break;
        default:
            printf("Invalid choice!\n");
        }
    }
    return 0;
}

void display()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;
    printf("List: ");
    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->next;
    }
    printf("\n");
}

void insertFront()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter value: ");
    scanf("%d", &newNode->info);

    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;
    else
        tail = newNode;

    head = newNode;
    printf("Inserted at front\n");
}

void insertEnd()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter value: ");
    scanf("%d", &newNode->info);

    newNode->next = NULL;
    newNode->prev = tail;

    if (tail != NULL)
        tail->next = newNode;
    else
        head = newNode;

    tail = newNode;
    printf("Inserted at end\n");
}

void sortAscending()
{
    if (head == NULL)
        return;

    struct node *i, *j;
    int temp;

    for (i = head; i->next != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->info > j->info)
            {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
    printf("List sorted ascending\n");
}

void sortDescending()
{
    if (head == NULL)
        return;

    struct node *i, *j;
    int temp;

    for (i = head; i->next != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->info < j->info)
            {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
    printf("List sorted descending\n");
}

void insertOrdered()
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter value: ");
    scanf("%d", &newNode->info);

    if (head == NULL || newNode->info <= head->info)
    {
        newNode->prev = NULL;
        newNode->next = head;
        if (head != NULL)
            head->prev = newNode;
        head = newNode;
        if (tail == NULL)
            tail = newNode;
        return;
    }

    struct node *temp = head;
    while (temp->next != NULL && temp->next->info < newNode->info)
    {
        temp = temp->next;
    }

    newNode->next = temp->next;
    newNode->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = newNode;
    else
        tail = newNode;
    temp->next = newNode;

    printf("Inserted in order\n");
}

void deleteFirst()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;
    head = head->next;
    if (head != NULL)
        head->prev = NULL;
    else
        tail = NULL;

    free(temp);
    printf("First node deleted\n");
}

void deleteLast()
{
    if (tail == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *temp = tail;
    tail = tail->prev;
    if (tail != NULL)
        tail->next = NULL;
    else
        head = NULL;

    free(temp);
    printf("Last node deleted\n");
}

void copyList()
{
    if (head == NULL)
    {
        printf("Original list is empty\n");
        return;
    }

    struct node *original = head;
    struct node *copyHead = NULL;
    struct node *copyTail = NULL;

    while (original != NULL)
    {
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = original->info;
        newNode->prev = copyTail;
        newNode->next = NULL;

        if (copyTail != NULL)
            copyTail->next = newNode;
        else
            copyHead = newNode;

        copyTail = newNode;
        original = original->next;
    }

    printf("Copied list: ");
    struct node *temp = copyHead;
    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->next;
    }
    printf("\n");
}

void removeDuplicates()
{
    if (head == NULL)
        return;

    struct node *current = head;
    while (current != NULL && current->next != NULL)
    {
        if (current->info == current->next->info)
        {
            struct node *duplicate = current->next;
            current->next = duplicate->next;
            if (duplicate->next != NULL)
                duplicate->next->prev = current;
            else
                tail = current;
            free(duplicate);
        }
        else
        {
            current = current->next;
        }
    }
    printf("Duplicates removed\n");
}

void reverseList()
{
    if (head == NULL)
        return;

    struct node *current = head;
    struct node *temp = NULL;

    while (current != NULL)
    {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    if (temp != NULL)
    {
        tail = head;
        head = temp->prev;
    }
    printf("List reversed\n");
}

void countNodes()
{
    int count = 0;
    struct node *temp = head;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    printf("Total nodes: %d\n", count);
}

void splitOddEven()
{
    struct node *oddHead = NULL, *oddTail = NULL;
    struct node *evenHead = NULL, *evenTail = NULL;
    struct node *current = head;

    while (current != NULL)
    {
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = current->info;
        newNode->next = NULL;

        if (current->info % 2 == 0)
        {
            newNode->prev = evenTail;
            if (evenTail != NULL)
                evenTail->next = newNode;
            else
                evenHead = newNode;
            evenTail = newNode;
        }
        else
        {
            newNode->prev = oddTail;
            if (oddTail != NULL)
                oddTail->next = newNode;
            else
                oddHead = newNode;
            oddTail = newNode;
        }
        current = current->next;
    }

    printf("Lists split into odd and even\n");
}

void displayOddEven()
{
    printf("This function needs separate lists from split operation\n");
}

void findMax()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    int max = head->info;
    struct node *temp = head->next;

    while (temp != NULL)
    {
        if (temp->info > max)
            max = temp->info;
        temp = temp->next;
    }

    printf("Maximum value: %d\n", max);
}

void findMin()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    int min = head->info;
    struct node *temp = head->next;

    while (temp != NULL)
    {
        if (temp->info < min)
            min = temp->info;
        temp = temp->next;
    }

    printf("Minimum value: %d\n", min);
}

void deleteAll()
{
    struct node *current = head;
    struct node *next;

    while (current != NULL)
    {
        next = current->next;
        free(current);
        current = next;
    }

    head = NULL;
    tail = NULL;
    printf("All nodes deleted\n");
}

void deleteAtPosition()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    int pos, i = 1;
    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    struct node *temp = head;

    if (pos == 1)
    {
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        else
            tail = NULL;
        free(temp);
        printf("Node deleted\n");
        return;
    }

    while (temp != NULL && i < pos)
    {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
    {
        printf("Position out of range\n");
        return;
    }

    temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    else
        tail = temp->prev;

    free(temp);
    printf("Node deleted\n");
}

void swapKthNodes()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    int count = 0;
    struct node *temp = head;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    int k;
    printf("Enter K: ");
    scanf("%d", &k);

    if (k < 1 || k > count)
    {
        printf("Invalid K\n");
        return;
    }

    struct node *first = head;
    struct node *last = head;

    for (int i = 1; i < k; i++)
        first = first->next;

    for (int i = 1; i < count - k + 1; i++)
        last = last->next;

    int tempVal = first->info;
    first->info = last->info;
    last->info = tempVal;

    printf("Nodes swapped\n");
}

void swapConsecutive()
{
    if (head == NULL || head->next == NULL)
    {
        printf("Not enough nodes to swap\n");
        return;
    }

    struct node *current = head;
    head = head->next;

    while (current != NULL && current->next != NULL)
    {
        struct node *next = current->next;
        struct node *nextNext = next->next;

        next->prev = current->prev;
        if (current->prev != NULL)
            current->prev->next = next;

        current->prev = next;
        next->next = current;
        current->next = nextNext;

        if (nextNext != NULL)
            nextNext->prev = current;

        current = nextNext;
    }
    printf("Consecutive nodes swapped\n");
}

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void insertGCD()
{
    if (head == NULL || head->next == NULL)
    {
        printf("Not enough nodes for GCD insertion\n");
        return;
    }

    struct node *current = head;

    while (current != NULL && current->next != NULL)
    {
        int gcdValue = gcd(current->info, current->next->info);

        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = gcdValue;
        newNode->prev = current;
        newNode->next = current->next;

        current->next->prev = newNode;
        current->next = newNode;

        current = newNode->next;
    }
    printf("GCD nodes inserted\n");
}

void exitProgram()
{
    deleteAll();
    printf("Program exited\n");
    exit(0);
}