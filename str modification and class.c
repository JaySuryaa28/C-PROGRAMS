#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char greetings[100];
	gets(greetings);
	printf("%c",greetings[7]);
	greetings[7]='n';//to modify string...//
	printf("\n%s",greetings);//to modify string...//
	return 0;
}
/*{
	char greetings[100];//to loop through string to print element in string..//
	gets(greetings);
	int i;
	for(i=0;greetings[i]!='\0';i+=1)
	{
		printf("%c\n",greetings[i]);
	}}*/
