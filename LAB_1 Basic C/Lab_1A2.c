// 2. WAP to find whether a number is odd or even.
#include<stdio.h>
int main () {
    int n;
    printf("Enter the Number ");
    scanf("%d", &n);
    if (n % 2 == 0) {
        printf("Number is even ");
    }
    else {
        printf("Number is odd");
    }
    return 0;
}