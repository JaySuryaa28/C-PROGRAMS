#include<stdio.h>
int main()
{
	int a,b,m;
	scanf("%d %d",&a,&b);
	m=max(&a,&b);
	printf("%d",m);
}
int max(int *a,int *b)
{
	if(*a > *b)
	{
		return *a;
	}
	else {
		return *b;
	}
}
