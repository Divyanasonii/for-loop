//WAP to check whether the given number is an armstrong number or not
#include <stdio.h>
int main () {
    int n, original, rem, sum = 0;

    printf("enter number : ");
    scanf("%d" , &n);

    original = n;

    while (n != 0){
        rem = n %10;
        sum = sum + (rem * rem *rem);
        n = n/10;
    }
    if (sum == original)
    printf("armstrong number");
    else 
        printf("not an armstrong number");

        return 0;
}