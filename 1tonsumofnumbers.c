#include <stdio.h>
int main () {

	int n, i;
	int sum = 0;

	printf("enter number : ");
	scanf("%d" , &n);

	for (int i = 1; i <= n; i++){

		sum = sum + i;
	}

	printf(" sum = %d" , sum);

	return 0;
}