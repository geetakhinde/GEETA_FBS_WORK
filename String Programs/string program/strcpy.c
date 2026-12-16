#include<stdio.h>
void main()
{
	char str1[10]="firstbit";
	char str2[10];
	
	mystrcpy(str1,str2);
}
   char mystr(char*str1,char*str2)
   int i=0;
   while(str[i]!='\0')
   {
   	str2[i]=str1[i];
   	i++;
   }
   str2[i]='\0';
   printf("%c",str2);