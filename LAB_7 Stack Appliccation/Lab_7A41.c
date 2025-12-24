/* 
41. Write a program to convert infix notation to postfix notation using stack. 
*/

#include <stdio.h>
#include <string.h>
#define SIZE 100

int TOP = -1;
char Stack[SIZE];
char Polish[SIZE];
char Infix[SIZE];
int RANK = 0;
int i = 0, j = 0;

int FTable(char ch) {
    if (ch == '+' || ch == '-') return 1;
    else if (ch == '*' || ch == '/') return 3;
    else if (ch == '^') return 6;
    else if (ch == '(') return 9;
    else if (ch == ')') return 0;
    else return 7;
}

int GTable(char ch) {
    if (ch == '+' || ch == '-') return 2;
    else if (ch == '*' || ch == '/') return 4;
    else if (ch == '^') return 5;
    else if (ch == '(') return 0;
    else return 8;
}

int RTable(char ch) {
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^')
        return -1;
    else
        return 1;
}

void push(char ch) {
    if (TOP >= SIZE - 1) return;
    Stack[++TOP] = ch;
}

char pop() {
    if (TOP < 0) return '\0';
    return Stack[TOP--];
}

char TOP_Stack() {
    if (TOP >= 0) return Stack[TOP];
    else return '\0';
}

void initialize() {
    TOP = -1;
    push('(');
    RANK = 0;
    Polish[0] = '\0';
    i = 0;
    j = 0;

    printf("Enter INFIX Expression: ");
    scanf("%s", Infix);
    strcat(Infix, ")");
}

void convertToPostfix() {
    initialize();
    char NEXT = Infix[i++];

    while (NEXT != '\0') {
        if (TOP < 0) {
            printf("Invalid Expression.\n");
            return;
        }
        while (GTable(TOP_Stack()) > FTable(NEXT)) {
            char Temp = pop();
            Polish[j++] = Temp;
            Polish[j] = '\0';
            RANK = RANK + RTable(Temp);
            if (RANK < 1) {
                printf("Invalid Expression.\n");
                return;
            }
        }
        if (GTable(TOP_Stack()) != FTable(NEXT)) {
            push(NEXT);
        } else {
            pop();
        }
        NEXT = Infix[i++];
    }

    if (TOP != -1 || RANK != 1) {
        printf("Invalid Expression.\n");
    } else {
        printf("POSTFIX Expression: %s\n", Polish);
    }
}

int main() {
    convertToPostfix();
    return 0;
}
