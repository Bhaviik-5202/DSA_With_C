// Selection Sorting...
#include <stdio.h>
void main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d : ", i + 1);
        scanf("%d", &Arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (Arr[j] < Arr[min]) {
                min = j;
            }
        }
        if (min != i) {
            int temp = Arr[i];
            Arr[i] = Arr[min];
            Arr[min] = temp;
        }
    }

    printf("\nYour Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", Arr[i]);
    }
    printf("\n");
}