#include<stdio.h>
int main(){
	float p,r,n,s; //principal (p), rate of interest per annum (r), number of years(n), simple interest(s)
	printf("Enter the principal amount: ");
	scanf("%f", &p);
	printf("Enter the rate of interest per annum: ");
	scanf("%f", &r);
	printf("Enter the number of years: ");
	scanf("%f", &n);
	printf("\n\nPrincipal Amount = %.2f, Rate of Interest Per Annum = %.2f, Number of Year = %.1f\n",p,r,n);
	s=(p*r*n)/100;
	printf("Simple Interest is: %.2f", s);
	return 0;
}
