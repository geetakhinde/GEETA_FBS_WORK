#include<stdio.h>
void main()
{
	int num;
	printf("Enter the number");
	scanf("%d",&num);
	
	if(num%10==num/100)
	{
		printf("Pallidrom");
	}
	else
	{
		printf("Not pallidrom");
	}
}