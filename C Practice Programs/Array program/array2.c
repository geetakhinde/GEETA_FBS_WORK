// to display array
#include<stdio.h>
void main()
{
	int arr[5];
	printf("enter element");
	for(int i=0;i<5;i++)
	{
		scanf("%d\n",&arr[i]);
	}
	for(int i=0;i<5;i++)
	{
		printf("Array=[%d]\n",arr[i]);
	}
	
	
}