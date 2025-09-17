#include<stdio.h>

int main(){
	float basicSalary, grossSalary,hra, da;
	
	printf("Enter the basic salary: ");
	scanf("%f", &basicSalary);
	
	hra= 0.1*basicSalary;
	printf("HRA = %f\n", hra);
	
	da= 0.05*basicSalary;
	printf("DA = %f\n",da);
	
	grossSalary= basicSalary+hra+da;
	printf("Gross Salary = %f\n", grossSalary);
	return 0;
}
