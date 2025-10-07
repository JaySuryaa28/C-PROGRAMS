#include<stdio.h>
int main()
{
	int a[100],n,j,i,min,sm;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	min=a[0];
	
	for(i=0;i<n;i+=1){
		if ((a[i]<min))
		
		{
			min=a[i];
		}
			
			
	}
	printf("%d",min);
	}
