#include <stdio.h>
void swap(int *a, int *b);
void main() {
    int x = 10, y = 20;
    swap(&x, &y);
    printf("After Swap: x = %d, y = %d\n", x, y);

}
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;   
    *b = temp;  
}