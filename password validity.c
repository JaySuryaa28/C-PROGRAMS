#include<stdio.h>
#include<string.h>
int main()
{
	char a[100],c;
	int i,b,sp=0,sma=0,cap=0,num=0;
	printf("enter a password-------:");
	gets(a);
	b=strlen(a);
	printf("%d\n",b);
	if(b>8){
	
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]>=65)&&(a[i]<91))
		{
			cap+=1;
		}
		else if((a[i]>=97)&&(a[i]<=123))
		{
			sma+=1;
		}
		else if((a[i]>=49)&&(a[i]<=57))
		{
			num+=1;
		}
		else
		{
			sp+=1;
		}
	}}
	
	if(b>8){
		if((cap>1)||(sma>1))
		{
			if(num>1)
			{
				if(sp>=1)
				{
					printf("password is valid");
				}
				else
				{
					printf("password must have atleast 1 sp character");
				}
			}
			else
			{
				printf("password must have atleast 1 numeric characterand special character...");
			}
		}
		else
		{
			printf("password must contain alphabets ...");
		}
}
else
{
	printf("length of password  must greater than 8");
}}
