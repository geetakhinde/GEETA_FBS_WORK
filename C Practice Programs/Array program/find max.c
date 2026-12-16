#include<stdio.h>
void main()
{
	int arr[10];
	int max=arr[0];
	
	for(int i=0;i<6;i++){
		scanf("%d",&arr[i]);
	}
	for(int i=1;i<6;i++)
	{
		if(max<arr[i])
		max=arr[i];

	}
		printf("max=%d",max);
}