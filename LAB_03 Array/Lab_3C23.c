#include <stdio.h>
#include <string.h>

void main() {
    int n;
    printf("Enter how many names: ");
    scanf("%d", &n);

    char names[n][20], temp[20];

    for (int i = 0; i < n; i++) {
        printf("Enter name %d: ", i + 1);
        scanf("%s", names[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nNames in Alphabetical Order:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

}
