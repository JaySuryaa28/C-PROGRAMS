# include<stdio.h>
int main()
{
		FILE *v;
		FILE *fp;
		char ch[100000];
		char cb[100000];
		char cf[100000000];
		fp=fopen("nithiya.txt","r");
		v=fopen("hello...txt","a");
		
		
	fgets(ch,100000,fp);
	printf("%s",ch);
	 fputs(ch,v);
		
		
		fgets(cf,10000000,v);
		printf("%s",cf);
		
	
		fclose(fp);
		fclose(v);
		return 0;
}
	



