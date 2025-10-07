#include<stdio.h>
int main()
{
	int a[100][100],n,j,i,k,b[100][100],c[100][100];
	printf("enter n:");
	scanf("%d",&n);
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n;j+=1)
		{
			printf("enter the value for posi j %d  %d",i,j);
			
			scanf("%d",&a[i][j]);
				printf(" %d",a[i][j]);
			
		}
		
		printf("\n");
	}
	/*for(i=0;i<n;i+=1)
	{
	
	
	for(j=0;j<n;j+=1)
		{
			//printf(" %d %d",i,j);
			
			printf(" %d",a[i][j]);
		}
		printf("\n");}
		*/
	printf("for b");
	
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n;j+=1)
		{
			printf("enter the value for posi j  %d %d",i,j);
			
			scanf("%d",&b[i][j]);
		}
		printf("\n");
	}
/*	for(i=0;i<n;i+=1)
	{
	
	
	for(j=0;j<n;j+=1)
		{
			//printf(" %d %d",i,j);
			
			printf("%d",b[i][j]);
		}
		printf("\n");}*/
		
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			c[i][j]=0;
			for(k=0;k<n;k++)
			{
				c[i][j]=c[i][j]+a[i][k]*b[k][j];
			}
			
		}
		printf("\n");
		
	}
	for(i=0;i<n;i+=1)
	{
	
	
	for(j=0;j<n;j+=1)
		{
			//printf(" %d %d",i,j);
			
			printf("\t%d",c[i][j]);
		}
		printf("\n");}
	return 0;

}
