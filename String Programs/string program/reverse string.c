#include<stdio.h>
void main()
{
	char str[10];
	
	printf("Enter a string");
	scanf("%s",str);
	
	strrev(str);
	printf("%s",str);
}