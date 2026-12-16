//to display array
#include<Stdio.h>
void main()
{
	int barray[4];
	printf("Enter elements");
	for(int i=0;i<4;i++)
	{
		scanf("%d\n",&barray[i]);
	}
	
	for(int i=0;i<4;i++)
	{
		printf("barray=[%d]\n",barray[i]);
	}
}