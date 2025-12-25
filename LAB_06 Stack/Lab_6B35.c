// 35. How stack can be used to recognize strings aca, bcb, abcba, abbcbba? Write a 
// program to solve the above problem.
//* RECOGNIZE STRING PROGRAM.........

#include <stdio.h>
#include <string.h>
#define Size 100

int TOP = -1;
int Stack[Size];

void recognizeStrChecking();
void recognizeStrEasy();

void recognizeStrChecking() {
    char Str[Size];
    char NEXT;
    int i = 0;

    printf("\n Enter String : ");
    scanf("%s", Str);

    TOP = -1;
    Stack[++TOP] = 'c';

    NEXT = Str[i++];
    while (NEXT != 'c' || NEXT == '\0') {
        if ( NEXT == ' ' ) {
            printf("\n Invalid String !!!");
            return;
        }
        Stack[++TOP] = NEXT;
        NEXT = Str[i++];
    }

    if ( NEXT != 'c') {
       printf("\n Invalid String !!!");
       return;
    }
    
    NEXT = Str[i++];
    while ( Stack[TOP] != 'c' && NEXT != '\0') {
        char X = Stack[TOP--];
        if (NEXT != X) {
            printf("\n Invalid String !!!");
            return;
        }
        NEXT = Str[i++];
    }
        
    if ( NEXT == '\0') {
        printf("\n Valid String !!!\n");
    }
    else {
        printf("\n Invalid  String !!! \n");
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

int main() {
   recognizeStrChecking();
}




/*
#include <stdio.h>
#include <string.h>
#define Size 100

int main() {
    char Str[Size];
    int flag = 1;

    printf("Enter String: ");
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
        printf("Valid String\n");
    else
        printf("Invalid String\n");

    return 0;
}
*/