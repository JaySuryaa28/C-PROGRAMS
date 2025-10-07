#include<stdio.h>
int main()
{
	int a[100],n,j,i,temp,d=3;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	printf("before left rotation\n");
	for (i=0;i<n;i+=1)
	{
		printf("%d",a[i]);
	}
	for(i=0;i<d;i+=1){
		temp=a[0];
	
	for(j=0;j<n-1;j+=1)
	{
		a[j]=a[j+1];
	}
	a[n-1]=temp;
}
printf("\nafter left  rotation\n");
	for (i=0;i<n;i+=1)
	{
		printf("%d",a[i]);
	}
	}
