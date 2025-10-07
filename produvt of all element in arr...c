#include<stdio.h>
int main()
{
	int ar[100],pr=1,n,i;
	printf("enter the value of n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for%d index",i);
		scanf("%d",&ar[i]);
	}
	for(i=0;i<n;i++)
	{
		pr=pr*ar[i];
	}
	printf("%d",pr);
	return 0;
}
