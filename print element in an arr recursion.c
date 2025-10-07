# include<stdio.h>
int prelar(int ar[],int c,int i)
{
	
	
	if (i>=c)
	{
		return 0;
	}
	printf("%d",ar[i] );
	return prelar(ar,c,i=i+1);
}
int main()
{
	int ar[]={1,2,3};
	int i=0;
	int c=sizeof(ar)/sizeof(ar[0]);
	prelar(ar,c,0);
	
}
