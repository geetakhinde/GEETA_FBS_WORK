#include<stdio.h>
void main()
{
	char str[10];
	printf("Enter string");
	scanf("%s",&str);
	
	int len=strlen(str);
	printf("%d",len);
}