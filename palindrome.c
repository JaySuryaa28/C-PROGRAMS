#include<stdio.h>
int main()
{
	int n,r,rev=0,temp;
	printf("enter a number");
	scanf("%d",&n);
	temp=n;
	while(temp!=0)
	{
		r=temp%10;
		rev=rev*10+r;
		temp=temp/10;
		
	}
	printf("%d",rev);
	if (rev==n)
	{
	printf("palindrome");
	}
	else
	{
		printf("not a palindrome");
	}
	return 0;
}
