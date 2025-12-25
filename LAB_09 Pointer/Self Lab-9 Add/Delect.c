#include <stdio.h>
void main() {
    int size;
    printf("Enter Size OF Array : ");
    scanf("%d", &size);

    int array[size];
    printf("\n--Enter Element OF YOUR Array--\n");
    for (int i = 0; i < size; i++) {
        printf("Enter %d Element :\n", (i+1));
        scanf("%d", &array[i]);
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    int ind;
    printf("\nEnter Index :");
    scanf("%d", &ind);

    for (int i = ind; i < size-1; i++) {
        array[i] = array[i+1];
    }
    size--;
    printf("\n--NEW Array--\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
}