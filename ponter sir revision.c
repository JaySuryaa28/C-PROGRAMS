#include<stdio.h>
int main()
{
	int a[100],n;
	int i,sum=0,avg;
	int *p;
	p=a;
	printf("enter n:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",(p+i));
	}
	for(i=0;i<n;i++)
	{
		
		printf("%d",*(p+i));
		sum+=*(p+i);
	}
	printf("\nsum is:%d",sum);
	avg=sum/n;
	printf("\naverage is :%d",avg);
	
	
}
