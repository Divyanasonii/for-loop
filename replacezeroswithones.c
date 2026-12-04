//WAP to replace zeroes with ones 
#include<stdio.h>
int main () {
    int n, digit, result = 0,place = 1;

    printf("enter number : ");
    scanf("%d" , &n);

    while (n != 0){
        digit = n % 10;

        if(digit == 0)
           digit = 1;

           result = result + digit*place;

           place = place*10;
           n = n/10;
    }

    printf("result = %d" , result);

    return 0;
}