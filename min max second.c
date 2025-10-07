#include<stdio.h>
int main()
{
	int a[100],n,j,i,max,sm;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	max=a[0];
	sm=a[1];
	for(i=0;i<n;i+=1){
		if ((a[i]<max))
		{
			sm=max;
			max=a[i];
			
		}
		else if(a[i]<sm)
		{
			sm=a[i];
		}
	}
	printf("%d",sm);
	
	
	}
