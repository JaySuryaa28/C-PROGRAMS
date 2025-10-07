#include<stdio.h>
int main()
{
	int ar[100];
	int i,n;
	printf("enter the value for n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter the element for index %d :",i);
		scanf("%d",&ar[i]);
	}
}
