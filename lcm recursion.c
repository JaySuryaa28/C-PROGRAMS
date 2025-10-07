#include<stdio.h>
int lcm(int a,int b,int c)
{
	
	if((c%a==0)&&(c%b==0))
	{
		return c;
	}
	else
	{
		return lcm(a,b,c+1);
	}
}
int main()
{
	int a=5,b=3;
	int c=(a>b)?a:b;
	int result=lcm(a,b,c);
	printf("%d",result);
}
