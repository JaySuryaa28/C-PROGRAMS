#include<stdio.h>
int main()
{
	int n;
	int rev=0,c=0;
	int remainder;
	printf("Enter a number to reverse:");
	scanf("%d",&n);
	while(n!=0)
	{
		remainder=n%10;
		c=c+1;
		
		n/=10;
	}
	printf("number of dugit in given number is=%d",c);
	return 0;
}
