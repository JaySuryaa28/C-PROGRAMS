#include<stdio.h>
#include<string.h>
int main()
{
	char name[100],gender[100],phno[10],dob[100],mailid[500];
	int age;
char city[100],bg[12];
    	printf("enter your name");
    	gets(name);
    	printf("enter your age");
    	scanf("%d",&age);
    	printf("enter your gender");
    	scanf("%s",&gender);
		printf("enter your ph no");
    	scanf("%s",&phno);
		printf("enter your date of birth");
   		scanf("%s",&dob);
    	printf("enter your mail id");
   		scanf("%s",&mailid);
   		printf("enter your blood group");
   		scanf("%s",&bg);
    	printf("enter your city");
   		scanf("%s",&city);
   		printf("\npersonal details.....");
   		printf("\nname   :%s\nage    : %d\ngender :%s\nphno   :%s\ndob   :%s\nmailid :%s\nblood group :%s\ncity   :%s",name,age,gender,phno,dob,mailid,bg,city);
    
    return 0;
}


    
