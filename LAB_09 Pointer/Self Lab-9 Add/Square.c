#include <stdio.h>
void square(int num);

void main() {

    int num = 4;
    square(num);
    printf("The Number is : %d\n", num);
}
void square( int n) {
    n = n * n;
    printf("The square Number : %d\n", n);
}