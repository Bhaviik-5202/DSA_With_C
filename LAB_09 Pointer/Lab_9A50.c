// 50. WAP to get and print the array elements using Pointer.

#include <stdio.h>
#include <stdlib.h>

void input_array(int *, int);
void print_array(int *, int);

int main() {

    int size;
    printf("Enter the size of array : ");

    int *iptr = (int *)malloc(scanf("%d", &size) * sizeof(int));

    if (iptr == NULL) {
        printf("Allocation is failed ");
        return 1;
    }

    input_array(iptr, size);

    print_array(iptr, size);

    free(iptr);

    return 0;
}

void input_array(int *ptr, int size) 
{
    for (int i = 0; i < size; i++)
    {
        printf("Enter %dth element of array : ", (i + 1));

        scanf("%d", (ptr + i)); // valid
    }
}

void print_array(int *ptr, int size)
{
    printf("--- Your Array Is --->>> \n");
    for (int i = 0; i < size; i++)
    {
        // printf("%d ", iptr[i]);  //valid
        printf("%d ", *(ptr + i)); // valid
    }
}