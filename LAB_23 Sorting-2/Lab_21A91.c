// Insertion Sort
#include <stdio.h>
void main()
{

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Element of Array %d : ", (i + 1));
        scanf("%d", &Arr[i]);
    }

    for (int i = 1; i < n; i++) {
        int key = Arr[i];
        int j = i - 1;
        while (j >= 0 && Arr[j] > key)
        {
            Arr[j + 1] = Arr[j];
            j--;
        }
        Arr[j + 1] = key;
    }

    printf("Your Sorted Array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", Arr[i]);
    }
    printf("\n");
}