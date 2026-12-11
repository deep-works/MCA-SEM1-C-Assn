#include<stdio.h>
int main(){
	int a, b, c;
	printf("Enter the three numbers: ");
	scanf("%d %d %d", &a, &b, &c);
	
	if(a>b){
		if(a>c){
			printf("%d is largest", a);
		}
		else{
			printf("%d is largest", c);
		}
	}
	else{
		if(b>c){
			printf("%d is largest", b);
		}
		else{
			printf("%d is largest", c);
		}
	}
	printf("\n");
	
	if(a<b){
		if(a<c){
			printf("%d is smallest", a);
		}
		else{
			printf("%d is smallest", c);
		}
	}
	else{
		if(b<c){
			printf("%d is smallest", b);
		}
		else{
			printf("%d is smallest", c);
		}
	}
	return 0;
}
