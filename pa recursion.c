#include<stdio.h>
#include<string.h>
int palindrome(char s[],int i,int e)
{
	if(i>=e)
	{
		return 1;
	}
	if(s[i]!=s[e])
	{
		return 0;
	}
	return(palindrome(s,i+1,e-1));
}
int main()
{
	char s[100];
	printf("enter the string");
	gets(s);
	int b;
	b=strlen(s);
	if(palindrome(s,0,b-1))
	{
		printf("string is palindrome");
	}
	else
	{
		printf("string is not palindrome");
	}
}
