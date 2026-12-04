//WAP to count number of digits
#include<stdio.h>
int main () {

    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int count;

    while(n != 0){
         n = n/10;
        count++;
    }
        
    
    printf("%d" , count);

    return 0;
}