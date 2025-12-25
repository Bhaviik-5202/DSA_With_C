#include <stdio.h>

int main() {
    int arr[50], n, loc;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position to delete (1 to %d): ", n);
    scanf("%d", &loc);

    if (loc < 1 || loc > n) {
        printf("Invalid position!\n");
    } 
    else {
        for (int i = loc - 1; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--; 
        printf("Array after deletion:\n");
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
