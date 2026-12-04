//WAP to find the first and last digit of the number then print its sum
#include<stdio.h>
int main () {
    int n, first, last, sum;

    printf("enter number : ");
    scanf("%d" , &n);

    last = n%10;

    while (n >=10){
        n = n/10;
    }

    first = n;
    sum = first + last;

    printf("sum = %d" , sum);
    return 0;
}