#include<stdio.h>
int main(){
	int choice;
	int num1, num2;
	printf("------MENU------\n");
	printf("Enter 1 for Addition\n");
	printf("Enter 2 for Subtraction\n");
	printf("Enter 3 for Multiplication\n");
	printf("Enter 4 for Division\n");
	printf("Enter 5 for Modulus\n");
	
	printf("Enter your choice: ");
	scanf("%d", &choice);
	
	printf("Enter two numbers: ");
	scanf("%d %d", &num1, &num2);
	
	switch(choice){
		case 1:
			printf("Addition = %d", num1 + num2);
			break;
		case 2:
			printf("Subtraction = %d", num1 - num2);
			break;
		case 3:
			printf("Multiplication = %d", num1 * num2);
			break;
		case 4:
			printf("Division = %.2f", (float) num1 / num2);
			break;
		case 5:
			printf("Modulus = %d", num1 % num2);
			break;
		default:
			printf("Invalid Choice.");
	}
	return 0;
}
