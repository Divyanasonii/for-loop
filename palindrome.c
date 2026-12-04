//WAP to check whether a given number is palindrome or not
#include<stdio.h>
int main () {
    int n, original, rev = 0, rem;

    printf("enter number : ");
    scanf("%d" , &n);

    original = n;

    while ( n != 0){
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n/10;

    }
    if(original==rev){
        printf("palindrome");
    }
    else {
        printf("not palindrome");
    }

    return 0;
}