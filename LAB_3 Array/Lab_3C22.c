// 22. WAP to print Pascal triangle. 
#include <stdio.h>

void main() {
    int row;
    printf("Enter the number of Rows : ");
    scanf("%d", &row);

    for (int i = 0; i < row; i++) {
        for (int k = 0; k < row - i - 1; k++) {
            printf(" ");
        }

        int val = 1; 
        for (int j = 0; j <= i; j++) {
            printf("%d ", val);
            val = val * (i - j) / (j + 1);
        }
        printf("\n");
    }
}


//     1
//    1 1
//   1 2 1
//  1 3 3 1
// 1 4 6 4 1 