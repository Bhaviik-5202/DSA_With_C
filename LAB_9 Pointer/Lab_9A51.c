// 51. WAP to calculate the sum of n numbers using Pointer.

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

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += *(iptr + i);
    }

    printf("\n Sum of all element = %d", sum);

    free(iptr);
    return 0;
}