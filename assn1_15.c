#include<stdio.h>
void printWord(int d){
	switch (d){
		case 0: printf("Zero "); break;
		case 1: printf("One "); break;
		case 2: printf("Two "); break;
		case 3: printf("Three "); break;
		case 4: printf("Four "); break;
		case 5: printf("Five "); break;
		case 6: printf("Six "); break;
		case 7: printf("Seven "); break;
		case 8: printf("Eight "); break;
		case 9: printf("Nine "); break;
	}
}
int main(){
	int num, f, m, l;
	printf("Enter the 3 digit number: ");
	scanf("%d", &num);
	
	if(num<100 || num>999){
		printf("Wrong number. Please enter a 3 digit number next time.....");
	}
	else{
		f = num/100;
		m = (num/10) % 10;
		l = num%10;
		
		printf("Output: ");
		printWord(f);
		printWord(m);
		printWord(l);
		printf("\n");
	}
	return 0;
}
