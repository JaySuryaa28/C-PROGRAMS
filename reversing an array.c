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
	printf("before reversing\n");
	for (i=0;i<n;i+=1)
	{
		printf("%d\n",a[i]);
	}
	for (j=0;j<n/2;j+=1){
	
	
    temp=a[j];
    a[j]=a[n-j-1];
    a[n-j-1]=temp;
    
	}
	printf("after reversing\n");
	for (i=0;i<n;i+=1)
	{
		printf("%d\n",a[i]);
	}
	}
