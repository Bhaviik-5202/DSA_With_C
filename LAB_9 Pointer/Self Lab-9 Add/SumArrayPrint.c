#include <stdio.h>
#include <stdlib.h>
void main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);
    int *array = ( int *)malloc(n*sizeof(int));

    if (array) {
        for (int i = 0; i < n; i++) {
            printf("Enter Element OF Array :");
            scanf("%d", (array+i));
        }

        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum +=  *(array+i);
        }
        
        printf("Sum : %d" , sum);
    }
    else {
        printf("Memory Error !");
    }

    free(array);

}