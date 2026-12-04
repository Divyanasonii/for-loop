//display gp - 100 97 94....upto positive terms
#include<stdio.h>
int main () {
     
    int n;
    printf("enter no : ");
    scanf("%d" , &n);

    int a = 100;

    for(int i = 1; a > 0; i++){
         printf("%d " , a);
        a = a-3;
    }

   
    return 0;
}

//display gp - 100 97 94....upto positive terms