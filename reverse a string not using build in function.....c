#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char a[100];
	int i,j;
	gets(a);
	for(i=0;a[i]!='\0';i++);
	for(j=i-1;j>=0;j--)        ///reverse a string not using build in function....
	{
		printf("%c\n",a[j]);
		}}
