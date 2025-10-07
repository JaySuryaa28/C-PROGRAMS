#include <stdio.h>
int main()
{
	int n=10;
	printf("%d",sum(n));
}
int sum(n)
{
	if(n==0)
	{										//sum of n natural no
		return ;
	}
	else
	{
		return n+sum(n-1);
	}
}
