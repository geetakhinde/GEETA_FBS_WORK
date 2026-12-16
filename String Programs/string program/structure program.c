typedef struct date
{
	int day;
	int month;
	int year;
}date;
typedef struct student{
	
	int rollno;
	char name[20];
	date dob;
}student;

void main()
{
	student sarr[5];
	
	for(int i=0;i<5;i++)
	{
		printf("Enter rollno and name");
		scanf("%d",&sarr[i].rollno);
		scanf("%s",&sarr[i].name);
		
		printf("Enter day month year");
		scanf("%d",&sarr[i].dob.day);
		scanf("%d",&sarr[i].dob.month);
		scanf("%d",&sarr[i].dob.year);
	}
	
	for(int i=0;i<5;i++)
	{
		printf("Rollno=%d Name=%s",sarr[i].rollno,sarr[i].name);
		
		printf("Day=%d Month=%d Year=%d",sarr[i].dob.day,sarr[i].dob.month,sarr[i].dob.year);
		
	}
}
