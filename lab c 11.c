/*#include<stdio.h>
void swap(int x,int y);
int main()
{
	int a=10,b=20;
	
	printf("before scapping a is %d\n b is %d",a,b);
	swap(a,b);
	return 0;

}
void swap(int x,int y)
{
	int t;
	t=x;
	x=y;
	y=t;
	printf("\nafter swapping");
	printf("\n a is %d\n b is %d",x,y);
}*/
#include<stdio.h>
void swap(int *x,int *y);
int main()
{
	int a=10,b=20;
	int *x,*y;
	x=&a;
	y=&b;
	printf("before scapping a is %d\n b is %d",a,b);
	swap(x,y);
	printf("\n a is %d \n b is %d",a,b);
	return 0;

}
void swap(int *x,int *y)
{
	int t;
	t=*x;
	*x=*y;
	*y=t;
	//printf("\nafter swapping");
	//printf("\n a is %d\n b is %d",*x,*y);
}
