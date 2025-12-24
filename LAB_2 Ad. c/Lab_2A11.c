// 11. WAP to find factors of a given number.

#include <stdio.h>

int main() {
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    for (int i=1; i <= n; i++) {
        if(n % i == 0) {
            printf("%d", i);
            printf("\n");
        }
    }
    return 0;
}