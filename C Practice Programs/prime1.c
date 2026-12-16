#include<stdio.h>
int main()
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
		for(int i=2;i*i<=num;i++)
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
		printf("%d is a prime number",num);
	}
	else
	{
		printf("%d is not a prime number",num);
	}
	return 0;
}