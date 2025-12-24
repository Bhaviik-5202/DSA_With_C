#include <stdio.h>
void main() {

    int size;
    printf("Enter Size OF Array : ");
    scanf("%d", &size);

    int arr[size];
    printf("\n--Enter Element OF YOUR Array--\n");
    for (int i = 0; i < size; i++) {
        printf("Enter %d Element :\n", (i+1));
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    for (int i = 0; i < size - 1; i++) {   // i = 0 to 4
        for (int j = 0; j < size - i - 1; j++) {    // j = 0, j < 5-0-1
            if (arr[j] > arr[j + 1]) {  // 
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("\n--NEW Array--\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}