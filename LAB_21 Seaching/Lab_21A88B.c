// Recurive Case Binary Search...
#include <stdio.h>

int Binary_Search(int Arr[], int left, int right, int x) {
    if (left <= right) {
        int mid = (left + right) / 2;

        if (Arr[mid] == x) {
            return mid;
        }
        else if (x < Arr[mid]) {
            return Binary_Search(Arr, left, mid - 1, x);
        }
        else {
            return Binary_Search(Arr, mid + 1, right, x);
        }
    }
    return -1;
}

int main() {
    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    printf("Enter Elements of Array (in Sorted):\n");
    for (int i = 0; i < n; i++) {
        printf("Enter Element %d : ", (i + 1));
        scanf("%d", &Arr[i]);
    }

    int x;
    printf("Enter Element to Find : ");
    scanf("%d", &x);

    int left = 0;
    int right = n - 1;
    int idx = Binary_Search(Arr, left, right, x);

    if (idx != -1)
        printf("Your Element found at idx : %d\n", idx);
    else
        printf("Element not found in the array.\n");

    return 0;
}
