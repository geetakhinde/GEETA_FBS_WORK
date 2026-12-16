#include<stdio.h>
void main()
{
	int arr[20];
	int choice;
	int currindex=0;
	int exit;
	do{
	
	printf("Enter 1.To insert element\n2.To update element\n3.Search\n4.Delete\n5.Display");
	scanf("%d",&choice);
	
	if(choice==1)
	{
		int ele;
		printf("Enter the element you want to insert");
		scanf("%d",&ele);
		insertInArray(arr,&currindex,ele);
	}
	else if(choice==2)
	{
		printf("Update code is executed\n");
	}
	else if(choice==3)
	{
		int ele;
		printf("Enter the element you want to search");
		scanf("%d",&ele);
		int index=search(arr,currindex,ele);
		if(index==-1)
			printf("not found");
		else
			printf("found at %d index",index);
	}
	else if(choice==4)
	{
		int ele;
		printf("Enter the element you want to delete");
		scanf("%d",&ele);
		deleteelement(arr,&currindex,ele);
	}
	else if(choice==5)
	{
		display(arr,currindex);
	}
	else 
	{
		printf("Chioce invalide\n");
	}
	printf("Do you want to continue 0 or 1\n");
	scanf("%d",&exit);
	
	}while(exit==1);
}

void insertInArray(int* arr,int* currindex,int ele)
{
	arr[*currindex]=ele;
	(*currindex)++;
}

void display(int* arr, int currindex)
{
	printf("[");
	for(int i=0;i<currindex;i++)
		printf("%d ,",arr[i]);
	printf("\b]");
}
int search(int* arr,int currindex,int ele)
{
	for(int i=0;i<currindex;i++)
	{
		if(arr[i]==ele)
			return i;
	}
	return -1;
}
void deleteelement(int*arr,int* currindex,int ele)
{
	int index=search(arr,*currindex,ele);
	if(index==1)
	printf("Element not found");
	else
		for(int i=index;i<*currindex;i++)
		{
			arr[i=arr[i+1]];
		}
		(*currindex)--;
}