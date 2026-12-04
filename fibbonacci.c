//WAP to print a particular fibonacci number
#include <stdio.h>    //same code but just put printf inside the loop so 
                       //it shows the factorial of each number rather than
                    //printing the only last one
int main () {
    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int a = 1;
    int b = 1;
    int sum = 1;

    for(int i = 1; i<=n-2; i++){  //n-2 because n rkhenge toh a or b ki value ko
        sum = a + b;                 //it doesnt consider fibbonacci series but we 
        a = b;                    //want to consider so n-2
        b = sum;       
    }
    printf("the %dth fibbonacci number is : %d" , n , sum);

    return 0;
}