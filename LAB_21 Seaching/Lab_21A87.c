#include <stdio.h>
int main() {

    int n;
    printf("Enter Size of Array : ");
    scanf("%d", &n);

    int Arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Element of Arrray %d : " ,(i+1));
        scanf("%d", &Arr[i]);
    }

    int x;
    printf("Enter Element to Find : ");
    scanf("%d", &x);
    int found = 0; 

    for (int i = 0; i < n; i++) {
        if (Arr[i] == x) {
            printf("Element found at index %d\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Element not found in the array.\n");
    }

    return 0;
}