#include<stdio.h>
int main()
{
	char str[50];
	printf("enter string");
	scanf("%s",&str);
	
	int count=0;
	int i=0;
	while(str[i]!='\0')
	{
		char ch=str[i];
		
		if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
		{
			count++;
		}
		i++;
	}
	printf("String has %d vowels",count);
}