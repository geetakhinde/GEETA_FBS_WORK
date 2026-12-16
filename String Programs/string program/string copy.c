#include<stdio.h>
#include<string.h>
void main()
{
	char str1[10];
	char str2[10];
	
	printf("Enter the string");
	scanf("%s",str1);
	
	strncpy(str1,str2,str2);
	printf("%s",str2);
	
	
}