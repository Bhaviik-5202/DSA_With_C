// 21. Read n numbers in an array then read two different numbers, replace 1st 
// number with 2nd number in an array and print its index and final array. 

#include <stdio.h>

int main () {
    int size;
    printf("Enter the Size of Array :");
    scanf("%d", &size);

    int array[size];

    printf("--- Enter The Element of Array --- \n");
    for(int i=0; i<size; i++) {
        printf("Enter %d number (index %d) :", (i+1), i);
        scanf("%d", &array[i]);
    }

    printf("--- Your Array is --- \n");
    for(int i=0; i<size; i++) {
        printf("%d ", array[i]);
    }


    printf("\n");


    int oldNumber, newNumber;
    printf("Enter the old number ");
    scanf("%d", &oldNumber);
    printf("Enter the new number ");
    scanf("%d", &newNumber);

    printf("index :");
    for(int i=0; i<size; i++) {
        if(array[i] == oldNumber) {
            array[i] = newNumber;
            printf("%d, ", i);
        }
    }

    printf("\n");

    printf("--- Your final Array is --- \n");
    for(int i=0; i<size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}