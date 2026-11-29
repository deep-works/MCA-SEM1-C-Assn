#include<stdio.h>
int main(){
	int num, first, middle, last;
	printf("Enter the 3 digit number: ");
	scanf("%d", &num);
	
	if(num<100 || num>999){
		printf("Wrong number. Please enter a 3 digit number.\n");
	}
	else{
		//Extract the digits
		first = num/100;
		middle = (num/10)%10;
		last = num%10;
		
		if((first+last) == (2*middle)){
			printf("YES. Sum of the first & last digit is equal to the twice of the middle digit");
		}
		else{
			printf("NO. Sum of the first & last digit is not equal to the twice of the middle digit");
		}
	}
	return 0;
}
