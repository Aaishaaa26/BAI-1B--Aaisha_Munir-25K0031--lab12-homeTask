#include <stdio.h>

int digitalRoot(int number){
	
	int sum = 0;
	
	if(number == 0){ //base case 01
		return 0;
	}
	sum = (number%10) + digitalRoot(number/10);
	
	if(sum < 10){ // base case 02 (finale)
		return sum;
	}
	
	return digitalRoot(sum);
}

int main(){
	
	int number;
	
	printf("Enter Number: ");
	scanf("%d", &number);
	
	printf("Your Digital SUm is: ");
	
	if(number < 10){
		printf("%d", number);
		return 0;
	}
	
	printf("%d", digitalRoot(number));
	
}