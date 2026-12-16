typedef struct student
{
	int rollno;
	char name[20];
	int marks;
}student;

void storeArray(student* ,int);
void displayArray(student* ,int );
void main()
{
	student batch1[10],batch2[5],batch3[7];
	
	printf("Enter batch 1\n");
	storeArray(batch1,3);
	int exit;
	do{
	printf("Enter 1 to display\n2 to search\n3 to delete");
	int choice;
	scanf("%d",&choice);
	if(choice==1)
	
//	printf("Enter batch 2\n");
//	storeArray(batch3,5);
//	
//	printf("Enter batch 3\n");
//	storeArray(batch3,7);
	
	displayArray(batch1,3);
	else if(choice==2)
	{
	int rollno;
	printf("Enter rollno of student you want to search");
	scanf("%d",&rollno);
	int index=searchByRollno(batch1,3,rollno);
	if(index!=-1)
		printf("%s found at %d index",batch1[index].name,index);
	else
		printf("Not found");
	}
	else
	{
		printf("deleting will be here");
	}
	printf("\n Do you want to continue 0 or 1");
	scanf("%d",&exit);
}while(exit==1);
}

int searchByRollno(student* ptr, int size,int rollno)
{
	for(int i=0;i<size;i++)
	{
		if(ptr[i].rollno==rollno)
		return i;
	}
	return -1;
}

void storeArray(student* ptr,int size)
{
	for(int i=0;i<size;i++)
	{
		printf("\nEnter rollno name and marks of student %d",i+1);
		scanf("%d",&ptr[i].rollno);
		scanf("%s",&ptr[i].name);
		scanf("%d",&ptr[i].marks);
	}
}

displayArray(student* ptr,int size)
{
	printf("Rollno      Name       Marks     \n");
	for(int i=0;i<size;i++)
	printf("%d            %s         %d       \n",ptr[i].rollno,ptr[i].name,ptr[i].marks);
}