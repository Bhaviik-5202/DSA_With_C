// 1. WAP to calculate area of a Circle (A = πr2).

#include <stdio.h>
void main() {

    float r, area;
    printf("Enter The Radius :");
    scanf("%f", &r);

    area = 3.14 * r *r;
    printf("Total Area : %f", area);

}