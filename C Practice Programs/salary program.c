#include<stdio.h>
void main()
{
	float da,ta,hra;
	float bsalary,tsalary;
	printf("Enter salary");
	scanf("%f",&bsalary);
	
	if(bsalary<=5000)
	{
		da=bsalary*0.10;
		ta=bsalary*0.20;
		hra=bsalary*0.25;
	}
	else
	{
		da=bsalary*0.15;
		ta=bsalary*0.25;
		hra=bsalary*0.25;
	}
	tsalary=da+ta+hra;
	printf("%f",tsalary);
}