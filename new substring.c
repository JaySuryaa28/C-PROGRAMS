#include<stdio.h>
int main()
{
	char a[100],b[100];
	int i,j,k,lb,la,count;
	printf("enter a string-------:");
	gets(a);
	printf("enter the another string-------:");
	gets(b);
	while(b[i]!='\0'){
	
	lb+=1;
}
while(a[i]!='\0')
{
	la+=1;
}

for(i=0;i<=la-lb;i++)
{
	
	for(j=0;j<lb;j++)
	{	count=0;
		if (a[i+j]==b[j])
		{
			count=1;
			break;
		}
	
	}
	if(count==0)
	{
		printf("sub");
		
	}
	else{
	
	printf("not");}
}
}
