#include<stdio.h>
void swap(int *a,int *b)
{
	int t;
	t=*a;
	*a=*b;
	*b=t;
	//printf("\n%d %d",a,b);
	
}
int main()
{
int a=10,b=20;
swap(&a,&b);
printf("\n%d %d",a,b);

}
