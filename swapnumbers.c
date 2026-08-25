#include<stdio.h>
int main () {
    int a,b;
    printf("enter numbers : ");
    scanf("%d %d" , &a , &b);

    int temp;

    printf("before swapping : %d %d" , a , b);
    printf("\n");

    //a= 3 b = 4 
    temp = a; // temp = 3
    a = b; // a = 4
    b = temp;// b = 3

    printf("after swapping : %d %d" , a, b);

    return 0;
    
}