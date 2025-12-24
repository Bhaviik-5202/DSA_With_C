/*
43. Write a program for evaluation of postfix Expression using Stack. 
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

#define SIZE 100
int Stack[SIZE];
int TOP = -1;

void push(int x) {
    Stack[++TOP] = x;
}

int pop() {
    return Stack[TOP--];
}

int operation(int op1, int op2, char operator) {
    switch (operator) {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        case '^': return (int)pow(op1, op2);
        default: return 0;
    }
}

int Evaluate_Postfix(char POSTFIX[]) {
    char ch;
    int i = 0, op1, op2, x;

    while ((ch = POSTFIX[i++]) != '\0') {
        if (isdigit(ch)) {
            push(ch - '0');
        } else {
            op2 = pop();
            op1 = pop();
            x = operation(op1, op2, ch);
            push(x);
        }
    }
    return pop();
}

int main() {
    char POSTFIX[100];
    printf("Enter PostFix Expression: ");
    scanf("%s", POSTFIX);
    int Ans = Evaluate_Postfix(POSTFIX);
    printf("Result: %d\n", Ans);
    return 0;
}
