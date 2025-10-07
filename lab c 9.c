#include<stdio.h>
#include<string.h>
int main()
{
	char a[100];
	printf("enter the string");
	gets(a);
	printf("\nlength of string using pre defined function");
	
	printf("\nlen of str is %d",strlen(a));
	printf("\n");
	printf("\ncopy a string using pre defined function");
	char c[100];
	strcpy(c,a);
	printf("\ncopies string is %s",c);
	printf("\n");
	printf("\ncompare a string using pre defined function");
	char d[100];
	printf("\nstr 1:");
	gets(d);
	char e[100];
	printf("str 2:");
	gets(e);
	int g=strcmp(e,d);
	if(g==0)
	{
		printf("\ntwo str are equal");
	}
	else
	{
		printf("\nnot equal");
	}
	printf("\n");
	printf("\nreverse  a string using pre defined function\nreversed string is %s",strrev(a));
	printf("\n");
	printf("\nstringlower using pre defined function");
	char l[100];
	printf("\nenter a string to lower");
	gets(l);
	char o[100];
	int i=0;
	while(l[i]!='\0')
	{
		o[i]=tolower(l[i]);
		i++;
	}
	o[i]='\0';
	printf("\nstring after conversion is :%s",o);
	printf("\n");
	printf("\nstring upper using pre defined function");
	
	char t[100];
	printf("\nenter a string to upper");
	gets(t);
	char w[100];
	int j=0;
	while(t[j]!='\0')
	{
		w[j]=toupper(t[j]);
		j++;
	}
	w[j]='\0';
	printf("\nstring after conversion is: %s",w);
	printf("\n");
	printf("\nconcatenation a string using pre defined function");
	char v[100],z[100];
	printf("\nenter str1");
	gets(v);
	printf("\nenter str2");
	gets(z);
	printf("\n");
	printf("string after concatenation is:%s",strcat(v,z));
	
	
}
