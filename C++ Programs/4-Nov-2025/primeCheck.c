#include<stdio.h>
#include<conio.h>
void main()
{
	int num,a;
	printf("Enter any number: ");
	scanf("%d",&num);
	
	for(a=2; a<=num-1; a++)
	{
		if(num%a==0) 
		{
			printf("Not a prime number");
			break;
		}
	}
	if(num==1 || num==a) {
		printf("Prime number");
	}
}