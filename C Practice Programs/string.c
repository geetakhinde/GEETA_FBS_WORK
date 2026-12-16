#include<stdio.h>
void main()
{
	int i,count=0;
	char str[10]="aaabbc";
	while(str[i]!='\0')
	{
		if(str[i]=='a' && str[i]=='b' && str[i]=='c')
		count++;
	}
	printf("%d",count);
}