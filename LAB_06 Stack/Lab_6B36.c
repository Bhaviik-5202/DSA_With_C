// 36. Write a program to determine if an input character string is of the form aibi 
// where i >= 1 i.e., Number of ‘a’ should be equal to number of ‘b’. 

#include <stdio.h>
#include <string.h>

int isValidAiBi(char Str[]) {
    int i = 0, aCount = 0, bCount = 0;

    while (Str[i] == 'a') {
        aCount++;
        i++;
    }

    while (Str[i] == 'b') {
        bCount++;
        i++;
    }

    if (Str[i] != '\0') {
        return 0;
    }

    return (aCount >= 1 && aCount == bCount);
}

int main() {
    char Str[100];
    printf("Enter a String: ");
    scanf("%s", Str);

    if (isValidAiBi(Str)) {
        printf("\n The String is Valid.\n");
    } 
    else {
        printf("\n The String is NOT Valid.\n");
    }

}