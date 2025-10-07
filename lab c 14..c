# include<stdio.h>
int main()
{
	FILE *fp;
	char ch;
	fp=fopen("nithiya.txt","r");
	
	while(ch !=EOF)	
	{
	
	ch=fgetc(fp);
	printf("%c",ch);
}

//printf("%s",ch);
	fclose(fp);
	return 0;
}
