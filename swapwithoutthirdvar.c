#include <stdio.h>
int main () {
    int a,b;
    printf("enter both values : ");
    scanf("%d %d" , &a, &b);

    printf("before swapping : %d %d" , a, b);
    printf(" \n");

    a = a+b;   // a= 3, b = 4 so a = 3+4= 7 so a = 7
    b = a -b;   //b = 7-4 so b = 3
    a = a -b;    //a = 7 - 3= a = 4

   printf("after swapping : %d %d", a , b);

   return 0;

}