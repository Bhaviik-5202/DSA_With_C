// Iterative Case Binary Search...
#include <stdio.h>

void main() {
    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    printf("Enter Elements (in Sorted):\n");
    for (int i = 0; i < n; i++) {
        printf("Enter Element %d : ", (i+1));
        scanf("%d", &Arr[i]);
    }

    int x;
    printf("Enter Element to Find : ");
    scanf("%d", &x);

    int left = 0; 
    int right = n - 1;
    int found = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (Arr[mid] == x) {
            found = mid;
            break;
        } 
        else if (x < Arr[mid]) {
            right = mid - 1;
        } 
        else {
            left = mid + 1;
        }
    }

    if (found != -1) {
        printf("Your Element at Index : %d\n", found);
    } else {
        printf("Element Not Found .\n");
    }
}
