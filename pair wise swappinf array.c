#include<stdio.h>
int main()
{
	int a[100],n,j,i,temp;
	printf("enter n");
	scanf("%d",&n);
	for(i=0;i<n;i+=1){
		printf("enter position %d ",i);
		scanf("%d",&a[i]);
	}
	printf("before pairwiseswapping \n");
	for (i=0;i<n;i+=1)
	{
		printf("%d\n",a[i]);
	}
	for (j=0;j<n-1;j+=2){
	if(j+1<n)
	{
	
    temp=a[j];
    a[j]=a[j+1];
    a[j+1]=temp;
}
	}
	printf("afterpair wise swapping\n");
	for (i=0;i<n;i+=1)
	{
		printf("%d\n",a[i]);
	}
	}
