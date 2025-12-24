#include <stdio.h>
#include <stdlib.h>
struct Student {
    int roll_no;
    char name[50];
    char branch[50];
    int batch_no;
};

void main() {
    struct Student s1;
    struct Student *ptr;

    ptr = &s1;

    printf("Enter Roll Number: ");
    scanf("%d", &ptr->roll_no);

    printf("Enter Name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter Branch: ");
    scanf(" %[^\n]", ptr->branch);

    printf("Enter Batch Number: ");
    scanf("%d", &ptr->batch_no);

    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", ptr->roll_no);
    printf("Name        : %s\n", ptr->name);
    printf("Branch      : %s\n", ptr->branch);
    printf("Batch Number: %d\n", ptr->batch_no);

}
