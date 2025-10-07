#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char a[100];
	gets(a);
	int i,n,j;
	for(i=0;a[i]!='\0';i+=1);
	n=i;
	i=0;
	j=n-1;               //reverse a str using swapping......
	while(i<j)
	{
		char t;
		t=a[i];
		a[i]=a[j];
		a[j]=t;
		i+=1;
		j-=1;
	}
	printf("%s",a);
	}
