// 53. WAP to sort the array elements using Pointer.

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int size;
    printf("Enter the size of array : ");
    scanf("%d", &size);
    int orgSize = size;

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

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (*(iptr + j) > *(iptr + j + 1))
            {
                int temp = *(iptr + j);
                *(iptr + j) = *(iptr + j + 1);
                *(iptr + j + 1) = temp;
            }
        }
        size--;
    }

    printf("\n --- Your Array after sorting  --->>> \n");
    for (int i = 0; i < orgSize; i++)
    {
        printf("%d ", *(iptr + i));
    }

    free(iptr);

    return 0;
}