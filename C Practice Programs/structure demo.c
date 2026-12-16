typedef struct Date
{
	int day;
	int month;
	int year;
}Date;
typedef struct student{
	int rollno;
	char name[20];
	Date dob;
	long mob;
}student;
void main()
{
	student stud[5];
	storeStudent(stud,5);
	displayStudent(stud,5);
	findStudentByDobByMonth(stud,5,2);
	sendBdayWish(stud,5);
	//sendsms(long ,char*)
}

void storeStudent(student* stud,int size)
{
	stud[0].rollno=101;
	strcpy(stud[0].name,"Alia");
	stud[0].dob.day=4;
	stud[0].dob.month=7;
	stud[0].dob.year=2003;
	
	stud[1].rollno=102;
	strcpy(stud[1].name,"roshan");
	stud[1].dob.day=26;
	stud[1].dob.month=6;
	stud[1].dob.year=2002;
	
	stud[2].rollno=103;
	strcpy(stud[2].name,"prachi");
	stud[2].dob.day=12;
	stud[2].dob.month=2;
	stud[2].dob.year=2003;
	
	stud[3].rollno=104;
	strcpy(stud[3].name,"ruhi");
	stud[3].dob.day=5;
	stud[3].dob.month=2;
	stud[3].dob.year=2004;
	
	stud[4].rollno=105;
	strcpy(stud[4].name,"soham");
	stud[4].dob.day=27;
	stud[4].dob.month=2;
	stud[4].dob.year=2003;
}
displayStudent(student* stud,int size)
{
	for(int i=0;i<size;i++)
	printf("Rollno=%d Name=%s DOB=%d/%d/%d\n",stud[i].rollno,stud[i].name,stud[i].dob.day,stud[i].dob.month,stud[i].dob.year);
}

void findStudentByDobByMonth(student* stud,int size,int month)
{
	for(int i=0;i<size;i++)
	{
		if(stud[i].dob.month==month)
		printf("\n%s",stud[i].name);
	}
}
Date getTodaysDate()
{
	Date d1;
	d1.day=4;
	d1.month=7;
	d1.year=2025;
	return d1;
}
sendBdayWish(student* stud,int size)
{
	Date today=getTodaysDate();
	char message[100]="Happy Bday!";
	for(int i=0;i<size;i++)
	{
		if(stud[i].dob.day==today.day&&stud[i].dob.month==today.month)
		{
			sendsms(stud[i].mob,message);
		}
		
	}
	
}
void sendsms(long mobno,char*msg)
{
	printf("\n%s has been sent to %ld",msg,mobno);
}