#include <stdio.h>
#include <stdlib.h>
void main() {

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);
    int *array = (int *)malloc(n*sizeof(int));

    if (array) {
        for (int i = 0; i <  n; i++) {
            printf("Enter Elemenet Of Array : ");
            scanf("%d", (array+i));
        }

        printf("\n Your Array Element :");
        for (int i = 0; i <  n; i++) {
            printf(" %d", *(array+i));
        }
    }
    else  {
        printf("Memory Error !");
    }
    
    free(array);
}