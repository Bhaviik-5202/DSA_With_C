// 40. Vowel Anxiety Problem
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char ch) {
    return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');
}

void reverseSubstring(char str[], int pos) {
    int i = 0, j = pos - 1;
    while (i < j) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++; j--;
    }
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        char S[1000];
        scanf("%d", &N);
        scanf("%s", S);

        for (int i = 0; i < N; i++) {
            if (isVowel(S[i])) {
                reverseSubstring(S, i);
            }
        }

        printf("%s\n", S);
    }

    return 0;
}
