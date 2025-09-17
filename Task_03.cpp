#include<stdio.h>

int main(){
	int num;
	
	printf("Enter the number between 65 and 90: ");
	scanf("%d",&num);
	
	if(num<65 || num>90){
		printf("Invalid Number :)");
		return 1;
	}
	
	printf("The corresponding character is: %c",num);
}
