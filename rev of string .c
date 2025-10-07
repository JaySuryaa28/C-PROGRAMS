#include<stdio.h>
int main()
{
	char a[100];
	printf("enter world...");
	int i;
	gets(a);
	printf(" org str is%s",a);
	for(i=0;a[i]!='\0';i+=1);
	printf("\nlen of arr is%d",i);
	int n=0,j=i-1;
	char t;
	while(n<j)
	{
		
		t=a[n];
		a[n]=a[j];
		
		a[j]=t;
		n=n+1;
		j=j-1;
	}
	printf("\n rev of given str %s",a);
}
