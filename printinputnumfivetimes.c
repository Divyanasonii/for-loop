//WAP to print a number five times
#include<stdio.h>
int main () {

	int n;

	printf("enter number : ");
	scanf("%d" , &n);


	for(int i = 1;  i <= 5; i++) {

		printf("%d " , n);
	}


	return 0;
}