#include<stdio.h>
int main(){
	int a, b, x, y, remainder;
	int gcd, lcm;
	printf("Enter two positive integers: ");
	scanf("%d %d", &a, &b);
	x=a;
	y=b;
	
	while(y != 0){
		remainder = x%y;
		x=y;
		y=remainder;
	}
	gcd=x;
	lcm = (a*b)/gcd;
	printf("GCD = %d\n", gcd);
	printf("LCM = %d\n", lcm);
	
	return 0;
}
