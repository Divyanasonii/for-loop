//WAP to print area of circle
#include <stdio.h>
int main () {
    float r;
    printf("enter radius : ");
    scanf("%f" , &r);

    float pi = 3.14;
    float area;

   area = pi * r * r;
    printf("area of circle = %2f" , area);

    return 0;
}