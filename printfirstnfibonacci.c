//WAP to print fibonacci series
#include<stdio.h>
int main () {
    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int a = 1;
    int b = 1;
    int sum = 1;

    printf("%d %d" , a , b);

    for(int i = 1; i<=n-2; i++){  
        sum = a + b;
        a = b;
        b = sum;   
            
        printf("%d" ,  sum);
    }
   

    return 0;
}