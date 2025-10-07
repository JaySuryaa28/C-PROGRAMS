# include<stdio.h>
# include<string.h>
int pali(char st[],int i,int e)
{
	
	if(i>=e)
	{
		return 1;
	}
	if(st[i]!=st[e])
	{
		return 0;
	}
return pali(st,i=i+1,e=e-1);	
}
int main()
{
	char st[100];
	printf("enter a string");
	gets(st);
	int b=strlen(st);
	if(pali(st,0,b-1))
	{
		printf("palin");
	}
	else
	{
		printf("not");
	}
	return 0;
	
}
