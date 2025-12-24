// Bubble Sorting...
#include <stdio.h>
void main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Element of Array %d : ", (i + 1));
        scanf("%d", &Arr[i]);
    }

    int last = n - 1;
    for (int i = 0; i < n - 1; i++) {
        int exchs = 0;
        for (int j = 0; j < last; j++) {
            if (Arr[j] > Arr[j + 1]) {
                int temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
                exchs++;
            }
        }
        if (exchs == 0) {
            printf("Array Already Sorted.\n");
            break;
        }
        last--;
    }

    printf("Sorted Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", Arr[i]);
    }
    printf("\n");
}
