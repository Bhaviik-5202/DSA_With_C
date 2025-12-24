#include <stdio.h>

int main() {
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

    for(int i = 0; i < size; i++) {
        for(int j = i + 1; j < size; ) {
            if(arr[j] == arr[i]) {
                for(int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
            } else {
                j++;
            }
        }
    }
    printf("Array after removing duplicates: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}