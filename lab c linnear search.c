#include<stdio.h>
int main()
{
	int ar[100],n,i,se,c=0;
	printf("enter the value of n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for%d index",i);
		scanf("%d",&ar[i]);
	}
	printf("enter the search element");
	scanf("%d",&se);
	
	for(i=0;i<n;i+=1)
	{
		if (se==ar[i])
		{
			printf("search element is found\n");
			c=1;
			break;
		}
		
		
	}
	if((c==1)&&(i<n))
	{
		printf("search element is found in %d index",i);
	}
	else
	{
		printf("not found index %d",i);
	}
	
	return 0;
}
