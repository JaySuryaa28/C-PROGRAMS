#include<stdio.h>
#include<stdlib.h>
int main()
/*{
	int a=10;
	int *p;
	p=&a;
	printf("%d\n",&a);
	printf("%d\n",++*p);
	printf("%p\n",p);
	printf("%p\n",&a);
}*/
/*{
	int a=10,b=10;
	int *p1 ;
	int *p2;			//add of two pointer
	p1=&a;
	p2=&b;
	printf("%d",*p1+*p2);
}*/
/*{
	int a=10;
	int *p,**p1;
	p=&a;
	p1=&p;
	printf("%p\n",&a);			//double pointer...
	printf("%p\n",p);
	printf("%p\n",&p);
	printf("%p\n",p1);
	printf("%d\n",*(&a));
	printf("%d\n",*p);
	printf("%d\n",*(&p));
	printf("%d\n",**p1);}*/
/*{
	int a[]={1,2,3};
	int *p;
	int i;				//ass element in arr through pointer
	p=a;
	for(i=0;i<3;i++)
	{
		printf("%d\n",*(p+i));
	}
}*/
/*{
	int a[10],n=5,i;
	int *p=a;
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);			//read input for array................
		
	}
	for(i=0;i<n;i++)
	{
		printf("%d",*(p+i));//a[i]
	}
}*/

	{
	int n=5,i;
	int *p;
	p=(int*)malloc(n*sizeof(int));
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);			//dynamic memory allocation................
		
	}
	for(i=0;i<n;i++)
	{
		printf("%d",p[i]);
	}
}
	
	
