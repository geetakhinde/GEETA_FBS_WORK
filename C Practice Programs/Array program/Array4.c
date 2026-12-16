#include<stdio.h>
void main()
{
	int abc[10];
	printf("Enter elements");
	for(int i=0;i<10;i++)
	{
		scanf("%d",&abc[i]);
	}
	for(int i=0;i<10;i++)
	{
		printf("Array=[%d]\n",abc[i]);
	}
}