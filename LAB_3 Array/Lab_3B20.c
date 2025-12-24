// 20. Write a program to find whether the array contains a duplicate number or not. 

#include <stdio.h>

int main() {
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

    int bool = 0;
    for(int i=0; i<(size-1); i++) {
        int first = array[i];
        for(int j=(i+1); j<size; j++) {
            if(first == array[j]){
                bool++;
            }
        }
    }

    if (bool != 0) {
        printf("Yes, There are duplicates ");
    }
    else {
        printf("No, There are no duplicates ");
    }

    return 0;
}