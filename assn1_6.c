#include <stdio.h>
int main(){
	int a,b,c,d,e;
	float avg;
	
	printf("Enter obtained marks in CC1: ");
	scanf("%d", &a);
	printf("Enter obtained marks in CC2: ");
	scanf("%d", &b);
	printf("Enter obtained marks in CC3: ");
	scanf("%d", &c);
	printf("Enter obtained marks in SEC1: ");
	scanf("%d", &d);
	printf("Enter obtained marks in DSE1: ");
	scanf("%d", &e);
	printf("\n");
	
	avg = (float) (a+b+c+d+e)/5;
	printf("The average marks is %.2f\n",avg);
	
	if(avg >= 90){
		printf("Obtained grade: A");
	}
	else if(avg >= 80 && avg < 90){
		printf("Obtained grade: B");
	}
	else if(avg >= 70 && avg < 80){
		printf("Obtained grade: C");
	}
	else if(avg >= 60 && avg < 70){
		printf("Obtained grade: D");
	}
	else if(avg >= 50 && avg < 60){
		printf("Obtained grade: E");
	}
	else{
		printf("Obtained grade: F\n");
		printf("Failed");
	}
	
	return 0;
}
