#include<stdio.h>
int main()
{
	int a[100],n,j,i,mid,sm;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	
	mid = n/2;
	printf("middle index is%d:\n",mid);
	if (n%2==0)
	{
		printf("%d\t%d",a[mid-1],a[mid]);
		
	}
	else 
	{
		printf("%d ",a[mid]);
	}
	}
