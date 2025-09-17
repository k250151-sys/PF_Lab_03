#include<stdio.h>

int main(){
	
	int a,b,c;
	
	printf("Enter the value of Num 1: ");
	scanf("%d",&a);
	
	printf("Enter the value of Num 2: ");
	scanf("%d",&b);
	
	c=a;
	a=b;
	b=c;
	
	printf("The Num 1 after swapping is: %d\n",a);
	printf("The Num 2 after swapping is: %d",b);
}
