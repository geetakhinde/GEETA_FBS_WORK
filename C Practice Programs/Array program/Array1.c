#include<stdio.h>
void main()
{
	int arr[5];
	printf("enter elements");
	for(int i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	//display array
	for(int i=0;i<5;i++)
	{
		printf("%d\n",arr[i]);
	}
	
	//sum of elements
//	int sum=0;
//	for(int i=0;i<5;i++)
//		 sum=sum+arr[i];
//		printf("sum=%d\n",sum);
		
	//sum of even elements
	int sum =0;
	for(int i=0;i<5;i++)
	{
		if(arr[i]%2==0)
		sum = sum + arr[i];
	}
		printf("sum of even elements=%d",sum);

}