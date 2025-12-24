#include <stdio.h>
void main() {
    int s1, s2;
    printf("Enter Size OF Array1: ");
    scanf("%d", &s1);
    int array1[s1];
    for (int i = 0; i < s1; i++) {
        scanf("%d", &array1[i]);
    }
    
    printf("Enter Size OF Array2: ");
    scanf("%d", &s2);
    int array2[s2];
    for (int i = 0; i < s2; i++) {
        scanf("%d", &array2[i]);
    }

    printf("\n--Merged Array--\n");
    for (int i = 0; i < s1; i++) {
        printf("%d ", array1[i]);
    }
    for (int i = 0; i < s2; i++) {
        printf("%d ", array2[i]);
    }
}