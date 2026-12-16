#include<stdio.h>
void main()
{
	int num,isprime=1;
	printf("Enter the number");
	scanf("%d",&num);
	
	if(num<2)
	{
		isprime=0;
	}
	else
	{
		for(int i=0;i*i<=num;i++)
		{
			if(num%i==0)
			{
				isprime=0;
				break;
			}
			
		}
	}
	if(isprime)
	{
		printf("Prime");
	}
	else
	{
		printf("Not Prime");
	}
	return 0;
}