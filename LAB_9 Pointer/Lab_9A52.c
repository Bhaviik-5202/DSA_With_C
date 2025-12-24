// 52. WAP to find the largest element in the array using Pointer.

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int size;
    printf("Enter the size of array : ");
    scanf("%d", &size);

    int *iptr = (int *)malloc(size * sizeof(int));

    for (int i = 0; i < size; i++)
    {
        printf("Enter %dth of array : ", (i + 1));
        scanf("%d", (iptr + i));
    }

    printf("--- Your Array Is --->>> \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(iptr + i));
    }

    int max = iptr[0];

    for (int i = 1; i < size; i++)
    {
        if (max < iptr[i])
        {
            max = iptr[i];
        }
    }

    printf("\nLargest number is = %d", max);

    free(iptr);

    return 0;
}