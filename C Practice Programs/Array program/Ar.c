#include<stdio.h>
void storeArray(int*,int);
void displayArray(int*,int);
void replace(int*,int,int,int);
void main()
{
	int arr[10];
	printf("Enter elements of array");
	storeArray(arr,10);
	
	printf("Display elements of array");
	displayArray(arr,10);
	
	printf("replace elements of array");
	replace(arr,10,7,5);
	
	printf("Display elements of array");
	displayArray(arr,10);
}
	void storeArray(int* ptr,int size)
	{
		for(int i=0;i<size;i++)
		scanf("%d",&ptr[i]);
	}
	
	void displayArray(int* ptr,int size)
	{
		for(int i=0;i<10;i++)
		printf("%d",ptr[i]);
	}
	
	void replace(int* ptr,int size, int old_element,int new_element)
	{
		for(int i=0;i<size;i++)
		if(ptr[i]==old_element)
		{
			ptr[i]=new_element;
		}
	}