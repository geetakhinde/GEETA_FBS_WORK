#include<stdio.h>
void main()
{
	char str1[10];
	char str2[10];
	
	printf("Enter string 1");
	scanf("%s",str1);
	
	printf("Enter string 2");
	scanf("%s",str2);
	
	printf("\nstr1 %s",str1);
	printf("\nstr2 %s",str2);
	strcat(str1,str2);
	printf("\nstr1 %s",str1);
}