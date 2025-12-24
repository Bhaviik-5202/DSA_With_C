// 8. WAP to find factorial of a number. (Using loop & recursion)

#include <stdio.h>
// Using Loop :-
int main() {    
    int n, ans;
    printf("Enter the Number: ");
    scanf("%d", &n);
    if(n == 0 || n == 1) {
        ans = 1;
    }
    else {
        ans = 1;
        for(int i = 2; i<=n ; i++) {
            ans = ans * i;
        }
    }
    printf("Factorial of your number is = %d", ans);
    return 0;
}



// Using Recursion :-
int factorial (int n);
int main() {
    int n, ans;
    printf("Enter the number :");
    scanf("%d", &n);
    ans = factorial(n);
    printf("Answer is = %d", ans);
}
int factorial (int n) {
    if(n == 0 || n == 1) {
        return 1;
    }
    else {
        return n * factorial(n - 1);
    }
}