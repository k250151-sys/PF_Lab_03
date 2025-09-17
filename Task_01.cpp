#include<stdio.h>

int main(){
	int num1,num2,num3;
	float totalMarks;
	float percentage;
	
	printf("Enter the Num 1: ");
	scanf("%d",&num1);
	
	printf("Enter the Num 2: ");
	scanf("%d",&num2);
	
	printf("Enter the Num 3: ");
	scanf("%d",&num3);
	
	totalMarks=num1+num2+num3;
	
	percentage=(totalMarks/300)*100;
	
	printf("Total Marks are: %0.f\n",totalMarks);
	printf("Percentage is: %.2f",percentage);
	
	return 0; 
}
