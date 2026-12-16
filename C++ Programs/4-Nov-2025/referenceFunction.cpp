#include<cstdio>
void myfun(int &);     //function definition
int main()
{
	int a;
	myfun(a);          //function calli
	printf("%d",a);
}
void myfun(int& b)   //function declaration
{
	b=30;
}