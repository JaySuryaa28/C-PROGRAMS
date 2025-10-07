#include<stdio.h>
int main()
{
	int ar[100],n,i,min,k,j,temp;
	printf("enter the value of n");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("enter the value for%d index",i);
		scanf("%d",&ar[i]);
	}
	for(j=0;j<n;j++)
	{
	
	min=j;
	for(i=j+1;i<n;i++)
	{
		if(ar[min]>ar[i])
		{
			min=i;
		
		}}
		temp=ar[min];
		ar[min]=ar[j];
		ar[j]=temp;
		//printf("min %d\n",ar[min]);
		//printf("%d",ar[j]);
		
	}
	
	
	 for(k=0;k<n;k++)
	 {
	 	printf("\n%d",ar[k]);
	 }
	
	
	return 0;
	
}
