// Merge Sort...
#include <stdio.h>
#define N 5
int Arr[N];

void merge(int low, int mid, int high) {
    int BArr[N];
    int h = low;
    int i = low;
    int j = mid + 1;

    while (h <= mid && j <= high) {
        if (Arr[h] <= Arr[j]) {
            BArr[i] = Arr[h];
            h++;
        } else {
            BArr[i] = Arr[j];
            j++;
        }
        i++;
    }

    while (h <= mid) {
        BArr[i] = Arr[h];
        h++;
        i++;
    }

    while (j <= high) {
        BArr[i] = Arr[j];
        j++;
        i++;
    }

    for (int k = low; k <= high; k++) {
        Arr[k] = BArr[k];
    }
}

void mergesort(int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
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