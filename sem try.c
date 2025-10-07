/*#include<stdio.h>
int main()
{
		int num1=20,num2=10,num3=15,num4=5;
int res;
res=(num1+num2)*num3/num4;
printf("Value of expression  is :%d\n",res);
}*/
/*#include<stdio.h>
int main()
{
while(1,0)
   	{
   		 printf("Hello While");
    	}
printf("Hello C");
}*/
/*#include<stdio.h>
int main ()
	{
int p,q,r;
p=3, q=1, r=2;
if (p+ (2&2&2) && q + (3&3&3) && r + (2^2^2))
{
	p=p-2;
	q=p;
}
else
{
	p = r;
	q = q ^ 2;
}
printf("%d", p+q+r);
}*/
/*#include <stdio.h>
int main ()
{
       int i = 0;
       int x = i++, y = ++i;
       printf("%d % d\n", x, y);
       return 0;

}*/
/*#include<stdio.h>
main()
{
char x;
	x = 'a'; 
printf("%d \n",x);
}*/
/*int main()
{
    int i;
    int arr[5] = {1};
    for (i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    return 0;
}*/
/*#include<stdio.h>
int main()
{
	int i = 12, *j, k;
	j = &i;
	printf("%d\n", i * *j * i + *j);
	return 0;
}*/
/*#include <stdio.h>
void main()
{  
    int num = 50;
    int *ptr = &num;
    int **m  = &ptr;
    printf("%d\t%d\n", *ptr, **m);               
    **m=**m+42;
    printf("%d\t%d\n", *ptr, **m);
}*/
/*#include<stdio.h>
int main()
{
	int x = 40, *y, *z;
	y = &x;
	z = y;
	*y++;
	*z++;
	x++;
	printf("x = %d, y = %d, z = %d \n", x, y, z);
	return 0;
}*/
/*#include <stdio.h>
struct temp {
  int a[10];
  char p;
}t;
int main()
{
    printf("%d",sizeof(t));
}*/
    #include <stdio.h>
    void main()
    {
        struct student
        {
            int no;
            char name[20];
        };
        struct student s;
        s.no = 8;
        printf("%d", s.no);
    }







