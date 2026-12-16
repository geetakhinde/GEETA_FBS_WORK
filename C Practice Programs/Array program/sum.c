#include<stdio.h>
void main()
{
	int sum=0,arr[5];
	for(int i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<5;i++)
	{
		sum=sum+arr[i];
	}
	printf("sum=%d\n",sum);
}