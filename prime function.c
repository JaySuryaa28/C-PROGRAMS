#include<stdio.h>
#include<ctype.h>
int prime(int n)
{
	
	int i;
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			
			return -1;
		}
	
	}
}
int main()
{
	int a=21;
	int c=prime(a);
	if(c!=-1)
	{
		printf("prime");
		
	}
	else
	{
		printf("np");
		
	}
}
