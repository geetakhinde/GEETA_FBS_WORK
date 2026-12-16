#include<stdio.h>
#include<string.h>
void main()
{
	char str[10]="firstbit";
	
	mystrlen(str);
}
mystrlen(char* str)
{
	int i=0;
	while(str[i]!='\0')
	{
		i++;
	}
	printf("%d",i);
}