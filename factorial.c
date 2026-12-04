//WAP to print factorial of a given number
#include<stdio.h>
int main () {
    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int product = 1;
    for(int i = 1; i<=n; i++){
        product = product * i;
    }
    printf("factorial = %d" , product);

    return 0;
}