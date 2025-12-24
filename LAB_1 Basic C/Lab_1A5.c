// 5. WAP to check for the leap year.

#include<stdio.h>
int main() {
    int year;
    printf("Enter the YEAR :");
    scanf("%d" , &year);
    if( year % 4 == 0) {
        if( year % 100 == 0 ) {
            if( year % 400 == 0 ) {
                printf("Year %d is Leap year" , year);
            }
            else {
                printf("Year %d is Not Leap year" , year );
            }
        }
        else {
            printf("Year %d is Leap year" , year);
        }
    }
    else {
        printf("Year %d is Not Leap year" , year );
    }
}
