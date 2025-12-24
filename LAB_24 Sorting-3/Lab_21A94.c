// Quick Sorting...
#include <stdio.h>
#include <stdlib.h>
#define N 5

int Arr[N];

void merge(int low, int mid, int high) {
    int* BArr = malloc((high - low + 1) * sizeof(int));
    int i = low; 
    int j = mid + 1;
    int k = 0;

    while (i <= mid && j <= high) {
        if (Arr[i] <= Arr[j]) {
            BArr[k] = Arr[i];
            i++;
        } else {
            BArr[k] = Arr[j];
            j++;
        }
        k++;
    }

    while (i <= mid) {
        BArr[k] = Arr[i];
        i++;
        k++;
    }

    while (j <= high) {
        BArr[k] = Arr[j];
        j++;
        k++;
    }

    for (int idx = 0; idx < k; idx++) {
        Arr[low + idx] = BArr[idx];
    }

    free(BArr);
}

void mergesort(int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergesort(low, mid);
        mergesort(mid + 1, high);
        merge(low, mid, high);
    }
}

int main() {
    for (int i = 0; i < N; i++) {
        printf("Enter Element of Array %d: ", i + 1);
        scanf("%d", &Arr[i]);
    }

    mergesort(0, N - 1);

    printf("Sorted Array: ");
    for (int i = 0; i < N; i++) {
        printf("%d ", Arr[i]);
    }
    printf("\n");

    return 0;
}