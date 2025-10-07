#include<stdio.h>
//count the no leeter in files
int main()
{
	FILE *N;
	char a;
	int c=0;
	N=fopen("file c.txt","r");//"d:/aids.txt"file path...
//	fprintf(N,"rathinam technical campus..");
	a=getc(N);
	while(a!=EOF)
	{
		//c=c+1;
		if((a=='\n')||(a==' '))
			c=c+1;
		printf("%c",a);
		a=getc(N);
		
	}
	c+=1;
	printf("\n%d",c);
	printf("\n%d",ftell(N));
	fclose(N);

}
