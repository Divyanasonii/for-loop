//WAP to print sum of input and reversed number
#include<stdio.h>
int main () {

    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int r = 0;
    int sum;
    int original = n;      //took original variable because n loop khatam hone ke baad 0 hojata h

    while ( n > 0){
        r = r*10;
        r = r + (n % 10);
        n = n/10;

    }
    sum = r + original;
    printf("reversed number = %d" , r);
    printf(" \n");
    printf("sum = %d + %d = %d" , original, r, sum);

    return 0;
}