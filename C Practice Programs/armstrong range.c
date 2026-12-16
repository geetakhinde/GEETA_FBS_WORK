#include<stdio.h>
void main()
{
	int no,rem,sum=0,cube,temp;
	printf("Enter range from 1 to  ");
	scanf("%d",&no);
	
	for(int i=1;i<=no;i++)
	{
		temp=i;
		sum=0;
		
		while(temp>0)
		{
			rem=i%10;
			cube=rem*rem*rem;
			sum=sum+cube;
			temp=i/10;
		}
		if(i==sum)
		{
			printf("%d\n",i);
		}
	}

}