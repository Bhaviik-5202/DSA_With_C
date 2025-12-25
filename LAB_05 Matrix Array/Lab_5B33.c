// 33. Design anagram game using array.  
// • Allow a user to enter N words and store it in an array.  
// • Generate a random number between 0 to N-1.  
// • Based on the random number generated display the word stored at that 
// index of an array and allow user to enter its anagram.  
// • Check whether the word entered by the user is an anagram of displayed 
// number or not and display an appropriate message.  
// • Given a word A and word B. B is said to be an anagram of A if and only if 
// the characters present in B is same as characters present in A, 
// irrespective of their sequence. For ex: “LISTEN” == “SILENT” 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void sortString(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (str[i] > str[j]) {
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
}

int main() {
    int n;
    printf("How many words you want to enter: ");
    scanf("%d", &n);

    char words[n][20];
    for (int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    int randomIndex = rand() % n;
    printf("Random word: %s\n", words[randomIndex]);

    char userWord[20];
    printf("Enter its anagram: ");
    scanf("%s", userWord);

    char w1[20], w2[20];
    strcpy(w1, words[randomIndex]);
    strcpy(w2, userWord);

    sortString(w1);
    sortString(w2);

    if (strcmp(w1, w2) == 0)
        printf("Correct! It is an anagram.\n");
    else
        printf("Wrong! Not an anagram.\n");

    return 0;
}
