#include <stdio.h>
#include <stdlib.h>
void main() {
    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    int *array = (int *)malloc(n*sizeof(int));

    if (array) {
        for (int i = 0; i < n; i++) {
            printf("Enter Element OF Array :");
            scanf("%u", (array+i));
        }
        for (int i = 0; i < n; i++) {
            for (int j = i+1; j < n; j++) {
                if ( *(array+i) > *(array+j))
                {
                    int temp = *(array+i);
                    *(array+i)= *(array+j);
                    *(array+j) = temp;
                }
            }
        }
        printf("\n Sorted Array :");
        for (int i = 0; i < n; i++) {
            printf(" %u", *(array+i));
        }
    }
    else {
        printf("Memory Error !");
    }

    free(array);
}