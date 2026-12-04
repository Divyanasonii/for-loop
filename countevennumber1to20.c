//WAP to count even number from 1 to 20
#include <stdio.h>
int main () {

    int i = 1, count = 0;
    while (i <= 20) {
        if(i %2 == 0){
            count++;
        }
        i++;
    }
    printf("count = %d" , count);

    return 0;
}