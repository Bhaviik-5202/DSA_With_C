#include <stdio.h>

int Binary_Search(int Arr[], int left, int right, int x) {
    if (left > right) {
        return -1;   // Not found
    }

    int mid = left + (right - left) / 2; 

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

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int Arr[n];
    printf("Enter %d elements in sorted order:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &Arr[i]);
    }

    int x;
    printf("Enter element to find: ");
    scanf("%d", &x);

    int idx = Binary_Search(Arr, 0, n - 1, x);

    if (idx != -1)
        printf("Element found at index: %d\n", idx);
    else
        printf("Element not found in the array.\n");

    return 0;
}
