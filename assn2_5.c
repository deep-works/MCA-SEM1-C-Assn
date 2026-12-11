#include<stdio.h>
int main(){
	int num, digit, largest = -1, second = -1;
	printf("Enter a positive number: ");
	scanf("%d", &num);
	
	while(num > 0){
		digit = num%10;
		if(digit > largest){
			second = largest;
			largest = digit;
		}
		else if(digit < largest && digit > second){
			second = digit;
		}
		num = num/10;
	}
	
	if(second == -1){
		printf("Second largest digit does not exist.\n");
	}
	else{
		printf("Second largest digit = %d.\n", second);
	}
	return 0;
}
