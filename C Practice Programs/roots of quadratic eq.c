#include<stdio.h>
#include<math.h>
void main()
{
	float a,b,c;
	float discriminant,root1,root2,realpart,imagpart;
	
	printf("Enter the values of a,b,c:");
	scanf("%lf ,%lf ,%lf",&a,&b,&c);
	
	discriminant=b*b-4*a*c;
	
	if(discriminant==0)
	{
		root1=root2=-b/(2*a);
		printf("Roots are real and same\n");
		printf("%lf",root1);
	}
	else if(discriminant>0)
	{
		root1=-b+sqrt(discriminant)/(2*a);
		root2=-b-sqrt(discriminant)/(2*a);
		printf("Roots are real and different\n");
		printf("%lf ,%lf",root1,root2);
	}
	else if(discriminant<0)
	{
		realpart=-b/(2*a);
		imagpart=sqrt(discriminant)/(2*a);
		root1=realpart+imagpart;
		root2=realpart-imagpart;
		printf("Roots are imaginary and different\n");
		scanf("lf , %lf",root1,root2);
	}
}