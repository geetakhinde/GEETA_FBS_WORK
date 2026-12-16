#include<stdio.h>
#include<string.h>
void main()
{
	char str[10]="FirSTbit";
	printf("Original string: %s\n",str);
	
	for(int i=0;str[i]!='\0';i++)
	{
		if(islower(str[i]))
		{
			str[i]=toupper(str[i]);
		}
		else if(isupper(str[i]))
		{
			str[i]=tolower(str[i]);
		}
	}
	printf("%s",str);
}