#include <stdio.h>
#include <stdlib.h>

#define SIZE 10  
#define KEYNeg -1 

struct Pair {
    int key;
    int value;
};

struct Pair hashMap[SIZE];

int hash(int key) {
    return key % SIZE;
}

void init() {
    for (int i = 0; i < SIZE; i++) {
        hashMap[i].key = KEYNeg;
        hashMap[i].value = 0;
    }
}

// ---------- Operations ----------
void insertData() {
    int key, val;
    printf("\nEnter Key   : ");
    scanf("%d", &key);
    printf("Enter Value : ");
    scanf("%d", &val);

    int i = hash(key);
    while (hashMap[i].key != KEYNeg && hashMap[i].key != key) {
        i = (i + 1) % SIZE;          // linear probing
    }
    hashMap[i].key = key;
    hashMap[i].value = val;
    printf("Inserted: Key=%d  Value=%d\n", key, val);
}

void searchData() {
    int key;
    printf("\nEnter Key to Search : ");
    scanf("%d", &key);

    int i = hash(key), start = i;
    while (hashMap[i].key != KEYNeg) {
        if (hashMap[i].key == key) {
            printf("Found: Key=%d  Value=%d\n", key, hashMap[i].value);
            return;
        }
        i = (i + 1) % SIZE;
        if (i == start) break;
    }
    printf("Key %d not found!\n", key);
}

void deleteData() {
    int key;
    printf("\nEnter Key to Delete : ");
    scanf("%d", &key);

    int i = hash(key), start = i;
    while (hashMap[i].key != KEYNeg) {
        if (hashMap[i].key == key) {
            hashMap[i].key = KEYNeg;
            hashMap[i].value = 0;
            printf("Key %d deleted.\n", key);
            return;
        }
        i = (i + 1) % SIZE;
        if (i == start) break;
    }
    printf("Key %d not found!\n", key);
}

void displayData() {
    printf("\n--- HashMap Contents ---\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashMap[i].key != KEYNeg)
            printf("[%d] Key=%d  Value=%d\n", i, hashMap[i].key, hashMap[i].value);
        else
            printf("[%d] Empty\n", i);
    }
}

// ---------- Main Menu ----------
int main() {
    int OP;
    init();

    while (1) {
        printf("\n1. Insert");
        printf("\n2. Search");
        printf("\n3. Delete");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter Your OP : ");
        scanf("%d", &OP);

        switch (OP) {
            case 1: insertData();   break;
            case 2: searchData();   break;
            case 3: deleteData();   break;
            case 4: displayData();  break;
            case 5: exit(0);
            default: printf("Invalid OP!\n");
        }
    }
    return 0;
}
