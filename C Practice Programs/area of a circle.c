#include<stdio.h>
void main()
{
	int area,radius;
	float pie=3.14;
	
	printf("Enter radius");
	scanf("%d",&radius);
	
	area=pie*radius*radius;
	printf("%d",area);
}