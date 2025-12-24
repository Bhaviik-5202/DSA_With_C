#include <stdio.h>
#include <stdlib.h>

#define SIZE 10
#define EMPTY -1

int hashSet[SIZE];

int hash(int key) {
    return key % SIZE;
}

// Initialize HashSet
void init() {
    for (int i = 0; i < SIZE; i++) {
        hashSet[i] = EMPTY;
    }
}

// Insert element
void insert(int key) {
    int index = hash(key);
    int original = index;

    while (hashSet[index] != EMPTY) {
        if (hashSet[index] == key) {
            printf("%d already exists \n", key);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == original) {  // table full
            printf("HashSet is full \n");
            return;
        }
    }
    hashSet[index] = key;
    printf("%d inserted  \n", key);
}

// Search element
int search(int key) {
    int index = hash(key);
    int original = index;

    while (hashSet[index] != EMPTY) {
        if (hashSet[index] == key)
            return 1;
        index = (index + 1) % SIZE;
        if (index == original) break;
    }
    return 0;
}

// Delete element
void delete(int key) {
    int index = hash(key);
    int original = index;

    while (hashSet[index] != EMPTY) {
        if (hashSet[index] == key) {
            hashSet[index] = EMPTY;
            printf("%d deleted \n", key);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == original) break;
    }
    printf("%d not found \n", key);
}

// Display HashSet
void display() {
    printf("HashSet contents:\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashSet[i] != EMPTY)
            printf("[%d]: %d\n", i, hashSet[i]);
        else
            printf("[%d]: NULL\n", i);
    }
}

// MAIN
int main() {
    int choice, key;
    init();

    while (1) {
        printf("\n--- HashSet Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                insert(key);
                break;
            case 2:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                delete(key);
                break;
            case 3:
                printf("Enter key to search: ");
                scanf("%d", &key);
                if (search(key))
                    printf("%d Found ✅\n", key);
                else
                    printf("%d Not Found ❌\n", key);
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program... 👋\n");
                exit(0);
            default:
                printf("Invalid choice ❌. Try again.\n");
        }
    }

    return 0;
}
