#include <stdio.h>
#define MAX 100

int isSort(int arr[], int n)  {
    int Stack[MAX]; 
    int TOP = -1;
    int exp = 1; // ASC Order
    int i = 0;

    while (i < n || TOP != -1) {
        if ( TOP != -1 && Stack[TOP] == exp) {
            TOP--;
            exp++;
        }
        else if (i < n) {
            Stack[++TOP] = arr[i++]; // push
        }
        else {
            return 0;
        }
    }
    return 1;
}
void main() {
    int x;
    printf("Enter How Many Test Case Check : ");
    scanf("%d", &x);

    while (x--) {
        int n;
        printf("Enter Size Of Array : ");
        scanf("%d", &n);

        int arr[MAX];
        for (int i = 0; i < n; i++) {
            printf("Enter Element Of Array : ");
            scanf("%d", &arr[i]);
        }

        if (isSort( arr, n )) {
            printf("YES...");
            printf("\n");
        }
        else {
            printf("NO.....");
            printf("\n");
        }
    }
}