#include<stdio.h>
void main()
{
	int arr[5];
	int brr[5];
	int crr[5];
	
	printf("Enter elements in arr:");
	for(int i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("Enter elements in brr:");
	for(int i=0;i<5;i++)
	{
		scanf("%d",&brr[i]);
	}
	printf("The addition of arr and brr is:\n");
	for(int i=0;i<5;i++)
	{
		crr[i]=arr[i]+brr[i];
		printf("%d\t",crr[i]);
	}
}