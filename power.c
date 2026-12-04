//WAP to find the power of a given number
#include<stdio.h>
int main () {
    int a;
    printf("enter base = ");
    scanf("%d" , &a);

    int b;
    printf("enter power : ");
    scanf("%d" , &b);

    int power = 1;
    for(int i = 1; i <=b; i++){
        power = power * a;
    }
    printf("%d raised to the power of %d is %d", a,b, power);

    return 0;
}