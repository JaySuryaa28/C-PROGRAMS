#include<stdio.h>
#include<string.h>


struct student
{
	char name[100];
	int rollno;
	float marks[10];
};
struct student a;
int main()
{
	int n,i;
	printf("enter your name");
	gets(a.name);
	printf("enter your roll number");
	scanf("%d",&a.rollno);
	printf("marks for 3 subjects");
	scanf("%d",&n);
	for(i=0;i<n;i++){
	
	scanf("%f",&a.marks[i]);
}
	
	printf("name 	  :%s\n",a.name);
	printf("roll no   :%d\n",a.rollno);
	for(i=0;i<n;i++){
	
	printf("\nmark %d    :%f",i,a.marks[i]);}
	
}
