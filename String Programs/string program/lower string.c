#include<stdio.h>
void main()
{
	char str[10];
	printf("Enter the string");
	scanf("%s",&str);
	
	int lower=strlwr(str);
	printf("%s",lower);
}