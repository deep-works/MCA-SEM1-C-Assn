#include <stdio.h>
int main()
{
	int a, b, c;
	float avg;
	printf("Enter 1st number: ");
	scanf("%d", &a);
	printf("Enter 2nd number: ");
	scanf("%d", &b);
	printf("Enter 3rd number: ");
	scanf("%d", &c);
	
	avg = (float) (a+b+c) / 3;
	printf("The average of three input number is: %f", avg);
	
	return 0;
}
