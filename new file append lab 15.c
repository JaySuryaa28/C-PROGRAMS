# include<stdio.h>
int main()
{
	FILE *fa,*fb;
	char ch;
	fa=fopen("nithiya.txt","r");
	fb=fopen("hello.txt","a");
	if((fa!=NULL )&& (fb!=NULL))
	{
		while(ch!=EOF)
		{
			ch=fgetc(fa);
			fputc(ch,fb);
			printf("%c",ch);
		
		}
		printf("file copied successfully");
	}
	else
	{
		printf("file not found");
	}
	
	fclose(fa);
		fclose(fb);
		return 0;
}
