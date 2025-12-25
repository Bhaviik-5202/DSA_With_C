#include <stdio.h>
void main() {
    int size;
    int pos = 0;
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

    int num;
    printf("\nEnter Number :");
    scanf("%d", &num);

    for (int i = size; i > pos; i--) {
        array[i] = array[i-1];
    }
    array[pos] = num;
    size++;
    printf("\n--NEW Array--\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

}