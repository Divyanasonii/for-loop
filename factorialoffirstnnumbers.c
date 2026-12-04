//WAP to print factorial of first n numbers
#include <stdio.h>    //same code but just put printf inside the loop so 
                       //it shows the factorial of each number rather than
                    //printing the only last one
int main () {
    int n;
    printf("enter no : ");
    scanf("%d" , &n);
     
    int product = 1;
    for(int i = 1; i<=n; i++){
        product = product * i;
        printf("factorial of %d = %d\n" , i, product);
    }

    return 0;

}