#include <stdio.h>
int main()
{
	int a, b, c, large;
	
	printf("Enter the three numbers: ");
	scanf("%d %d %d", &a, &b, &c);
	
	large = a;
	
	if(b > large){
		large = b;
	}
	
	if(c > large){
		large = c;
	}
	
	printf("The largest number is %d\n", large);
	
	return 0;
}
