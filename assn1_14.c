#include<stdio.h>
int main(){
	float tmp, c_tmp;
	int c;
	
	printf("Enter '1' for Centigrade to Fahrenheit or '2' for Fahrenheit to Centigrade convertion: ");
	scanf("%d", &c);
	
	if(c==1){
		printf("Enter the Centigrade temperature value: ");
		scanf("%f", &tmp);
		c_tmp = ((9.0/5.0)*tmp)+32;
		printf("Fahrenheit Temp. is: %.2f", c_tmp);
	}
	else if(c==2){
		printf("Enter the Fahrenheit temperature value: ");
		scanf("%f", &tmp);
		c_tmp = (5.0/9.0)*(tmp-32);
		printf("Centigrade Temp. is: %.2f", c_tmp);
	}
	else{
		printf("Invalid Option.");
	}
	
	return 0;
}
