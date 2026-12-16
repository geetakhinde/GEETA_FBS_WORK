#include<stdio.h>
void main()
{
	int i=0;
	char str[10];
	printf("Enter string  ");
	scanf("%s",str);
	while(str[i]!='\0')
	{
		if(str[i]>='A' && str[i]<='Z')
		str[i]=str[i]+32;
		else if(str[i]>='a' && str[i]<='z')
		str[i]=str[i]-32;
	
	i++;
}
	printf("%s",str);
	
	
}