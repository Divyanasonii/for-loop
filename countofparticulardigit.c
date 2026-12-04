//WAP to print count of a particular digit
#include<stdio.h>
int main () {
    int n, digit , rem, count = 0;

    printf("enter number : ");
    scanf("%d" , &n);

    printf("enter the digit to count : ");
    scanf("%d" , &digit);

    while (n != 0){
        rem = n % 10;

        if (rem == digit)
        count++;

        n = n/10;
    }

    printf("count = %d" , count);

    return 0;
}