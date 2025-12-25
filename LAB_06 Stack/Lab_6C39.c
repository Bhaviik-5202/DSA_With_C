// 39. Merge Intervals Problem
#include <stdio.h>

int main() {
    int n;
    printf("Enter number of intervals: ");
    scanf("%d", &n);

    int start[n], end[n];

    for (int i = 0; i < n; i++) {
        printf("Enter interval %d (start end): ", i + 1);
        scanf("%d %d", &start[i], &end[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (start[j] > start[j + 1]) {
                int temp = start[j];
                start[j] = start[j + 1];
                start[j + 1] = temp;

                temp = end[j];
                end[j] = end[j + 1];
                end[j + 1] = temp;
            }
        }
    }

    int resStart[n], resEnd[n];
    int idx = 0;

    resStart[0] = start[0];
    resEnd[0] = end[0];

    for (int i = 1; i < n; i++) {
        if (start[i] <= resEnd[idx]) {
            if (end[i] > resEnd[idx])
                resEnd[idx] = end[i];
        } else {
            idx++;
            resStart[idx] = start[i];
            resEnd[idx] = end[i];
        }
    }

    printf("Merged Intervals: ");
    for (int i = 0; i <= idx; i++) {
        printf("{%d, %d} ", resStart[i], resEnd[i]);
    }
    printf("\n");

    return 0;
}
