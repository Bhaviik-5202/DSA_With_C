#include <stdio.h>
#include <string.h>
#define Size 10

int TOP = -1;
int Stack[Size];

void push();
void pop();
void displayStack();
void peep();
void changeEle();
void recognizeStrChecking();
void recognizeStrEasy();
void exitStack();

int main() {
    int OP;
    while (1) {
        printf("\n================ STACK MENU ================\n");
        printf(" 1. PUSH Element into Stack\n");
        printf(" 2. POP Element from Stack\n");
        printf(" 3. DISPLAY Stack\n");
        printf(" 4. PEEP Element at Specific Index\n");
        printf(" 5. CHANGE Element at Specific Index\n");
        printf(" 6. CHECK Palindrome String (Stack & Easy Method)\n");
        printf(" 7. EXIT\n");
        printf("===============================================\n");
        printf(" Enter Your Choice: ");
        scanf("%d", &OP);
        switch (OP) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                displayStack();
                break;
            case 4:
                peep();
                break;
            case 5:
                changeEle();
                break;
            case 6:
                recognizeStrChecking();
                recognizeStrEasy();
                break;
            case 7:
                exitStack();
                return 0; 
            default:
                printf("\n Invalid Input! Please try again.\n");
                break;
        }
    }
}

void push() {
    if (TOP >= Size - 1) {
        printf("\nStack Overflow!\n");
        return;
    }
    int x;
    printf(" Enter Value to Push: ");
    scanf("%d", &x);
    Stack[++TOP] = x;
    printf("%d Pushed to Stack.\n", x);
}

void pop() {
    if (TOP == -1) {
        printf("\nStack Underflow!\n");
        return;
    }
    int x = Stack[TOP--];
    printf("Popped Element: %d\n", x);
}

void displayStack() {
    if (TOP == -1) {
        printf("\nStack is Empty!\n");
        return;
    }
    printf("Stack Elements : ");
    for (int i = TOP; i >= 0; i--) {
        printf("%d | ", Stack[i]);
    }
    printf("\n");
}

void peep() {
    int i;
    printf(" Enter Index to Peep : ");
    scanf("%d", &i);
    if (TOP - i + 1 < 0) {
        printf("\nStack Underflow!\n");
        return;
    }
    printf("Element at Index %d: %d\n", i, Stack[TOP - i + 1]);
}

void changeEle() {
    int i;
    printf(" Enter Index to Change Element : ");
    scanf("%d", &i);
    if (TOP - i + 1 < 0) {
        printf("\nStack Underflow!\n");
        return;
    }
    int x;
    printf(" Enter New Value: ");
    scanf("%d", &x);
    Stack[TOP - i + 1] = x;
    printf("Element at Index %d changed to %d\n", i, x);
}

void recognizeStrChecking() {
    char Str[Size];
    char NEXT;
    int i = 0;

    printf("\nEnter String : ");
    scanf("%s", Str);

    TOP = -1;
    Stack[++TOP] = 'c';

    NEXT = Str[i++];
    while (NEXT != 'c' && NEXT != '\0') {
        if (NEXT == ' ') {
            printf("\nInvalid String !!!\n");
            return;
        }
        Stack[++TOP] = NEXT;
        NEXT = Str[i++];
    }

    if (NEXT != 'c') {
       printf("\nInvalid String !!!\n");
       return;
    }
    
    NEXT = Str[i++];
    while (Stack[TOP] != 'c' && NEXT != '\0') {
        char X = Stack[TOP--];
        if (NEXT != X) {
            printf("\nInvalid String !!!\n");
            return;
        }
        NEXT = Str[i++];
    }
        
    if (NEXT == '\0') {
        printf("\nValid String.\n");
    } else {
        printf("\nInvalid String !!!\n");
    }
}

void recognizeStrEasy() {
    char Str[Size];
    int flag = 1;

    printf("Enter A String For Easy Method Trying : ");
    scanf("%s", Str);

    int left = 0;
    int right = strlen(Str) - 1;

    while (left < right) {
        if (Str[left] != Str[right]) {
            flag = 0;
            break;
        }
        left++;
        right--;
    }

    if (flag)
        printf("\nThe String is a Palindrome (Valid).\n");
    else
        printf("\nThe String is NOT a Palindrome (Invalid).\n");
}

void exitStack() {
    printf("\n=========== Exiting Program. Thank you!===========\n");
}