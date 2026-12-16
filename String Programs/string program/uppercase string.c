#include<stdio.h>
void main()
{
	char str[10];
	printf("Enter string");
	scanf("%s",&str);
	
	strupr(str);
	printf("%s",str);
}