#include <stdio.h>
#include <stdlib.h>
void main()  {

    int n;
    printf("Enter Element :");
    scanf("%d",  &n);
    int *array = (int *)malloc(n*sizeof(int));


    if (array) {
        for (int i = 0; i < n; i++) {
            printf("Enter Element OF Array :");
            scanf("%u", (array+i));
        }

        int max = *(array);
        for (int i = 0; i < n; i++) {
            if (max < *(array+i)) {
                max = *(array+i);
            }
        }
        printf("Max Number : ", max);
    }
    else {
        printf("Memory Error !");
    }

    free(array);
}