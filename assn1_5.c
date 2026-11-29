#include <stdio.h>
int main(){
	int a =5, b=6, z;
	z = a++ + b++;
	printf("z = a++ + b++ is %d\n", z);
	
	a=5, b=6;
	z = a++ + --b;
	printf("z = a++ + --b is %d\n", z);
	
	a=5;
	z = a++ + ++a;
	printf("z = a++ + ++a is %d\n", z);
	
	return 0;
}
