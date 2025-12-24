#include <stdio.h>
void Square( int * n);
void main() {
    int num = 4;
    Square(&num);
    printf("The Number is : %d\n", num);
}
void Square( int *n) {
    *n = (*n) * (*n);
    printf("The Square Number : %d\n", *n);
}