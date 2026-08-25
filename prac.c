#include <stdio.h>
int main () {

    int n;
    printf("enter number : ");
    scanf("%d" , &n);

    int ld= 0;
    int sum = 0;

    while (n >0){
        ld = n%10;
        if(n % 2== 1){
            sum = ld + sum;
            
        }
        n = n/10;
        
    }
    printf("sum = %d" , sum);
    

    return 0;
}