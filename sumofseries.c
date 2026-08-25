//print the sum of this series 1 - 2 + 3 - 4 + 5 - 6 + 7.....upto n terms

#include <stdio.h>
int main () {
    int n;
    printf("enter no : ");
    scanf("%d" , &n);
    int sum = 0;

    for(int i = 1; i<=n; i++){
        if(i % 2 == 0)
        sum = sum - i;
        else 
        sum = sum + i;


        
    }
    printf("%d" , sum);

    return 0;
}
