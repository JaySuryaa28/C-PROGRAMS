#include<stdio.h>
int main()
{
	int ar[100],n,i,min;
	printf("enter the value of n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for%d index",i);
		scanf("%d",&ar[i]);
	}
	min=ar[0];
	for(i=0;i<n;i++)
	{
		if(min>ar[i])
		{
			min=ar[i];
		
		}
	}
	printf("min element is %d ",min);
	
	
	return 0;
	
}
