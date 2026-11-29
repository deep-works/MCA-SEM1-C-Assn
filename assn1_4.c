#include <stdio.h>
int main(){
	int a, b, c;
	printf("Enter 1st number: ");
	scanf("%d", &a);
	printf("Enter 2nd number: ");
	scanf("%d", &b);
	printf("Enter 3rd number: ");
	scanf("%d", &c);
	
	if (a>b){
		if (a>c){
			printf("The largest number is %d", a);
		}
		else{
			printf("The largest number is %d", c);
		}
	}
	else{
		if (b>c){
			printf("The largest number is %d", b);
		}
		else{
			printf("The largest number is %d", c);
		}
	}
	
	return 0;
}
