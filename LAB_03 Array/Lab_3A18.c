// 18. Write a program to calculate average of first n numbers.

#include <stdio.h>

int main() {
    int n, sum=0;
    printf("Enter the Number :");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) {
        sum += i;
    }

    double avg = (double)sum / n;
    printf("Answer is = %lf", avg);

    return 0;
}