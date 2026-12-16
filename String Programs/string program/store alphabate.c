#include<stdio.h>
void main()
{
	char str[10];
	printf("Enter a string  ");
	
	scanf("%s",str);
	printf("%s",str);
	
	int len=strlen(str);
	printf("\n %d is length",len);	
}