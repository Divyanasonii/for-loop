//WAP to print compound interest
#include <stdio.h>
#include <math.h>
int main () {
    float p;
    printf("enter prinicipal amount : ");
    scanf("%f" , &p);

    float r;
    printf("enter rate : ");
    scanf("%f" , &r);

    float t;
    printf("enter time (in years): ");
    scanf("%f" , &t);

    float ci;

    ci = p * pow((1 + r/100), t) -p;
    printf("compound interest = %2f" , ci);

    return 0;
}