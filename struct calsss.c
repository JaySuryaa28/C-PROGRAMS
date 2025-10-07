# include<stdio.h>
struct stud{
	int a,b;
	char name[20];
	float per;
};
int main()
{
	union stud a;
	printf("size of structure :%d",sizeof(a));
}
/*int main()
{
	struct stud a;
	a.a=10;
	a.b=20;
	gets(a.name);
	a.per=78.9;
	printf("%d\n",a.a);
	printf("%d\n",a.b);
	printf("%s\n",a.name);
	printf("%.1f\n",a.per);
}*/
