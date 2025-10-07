#include<stdio.h>
int main()
{
	FILE *fa;
	FILE *fb;
	fb=fopen("ap.txt","w");
	fa=fopen("nitlab.txt","w");
	fprintf(fa,"hello");
	fclose(fa);
	fa=fopen("nitlab.txt","r");
	char ch;
	ch=getc(fa);
	while(ch!=EOF)
	{
		printf("%c",ch);
		fputc(ch,fb);
		ch=getc(fa);
	}
	fclose(fa);
	fclose(fb);
}
