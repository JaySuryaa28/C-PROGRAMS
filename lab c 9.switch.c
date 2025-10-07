#include<stdio.h>
#include<string.h>
int main()
{
	char a[100],c[100],d[100],e[100],l[100],o[100],t[100],w[100];
	char v[100],z[100],r[100];
	int s,n=1;
	
	while(n==1){
	printf("\n");
	printf("1-length of string\n2-copy a string\n3-compare two strings\n4-reverse the string\n5-string lower\n6-string upper\n7-cancatenation of two string and any no to exit..");
	scanf("%d",&s);
	gets(a);
	switch(s)
	{
		case 1:
			{
				
				printf("\nlength of string using pre defined function");
				printf("\nenter a string :");
				gets(a);
				int q=strlen(a);
				printf("\nlen of str is : %d",q);
				printf("\n");
				break;
			}
		case 2:
			{
				char x[100];
				printf("\ncopy a string using pre defined function");
				printf("\nenter a string to copy :");
				gets(x);
				strcpy(c,x);
				printf("\ncopies string is  :%s",c);
				printf("\n");
				break;
			}
		case 3:
			{
				printf("\ncompare a string using pre defined function");
	
				printf("\nstr 1:");
				gets(d);
	
				printf("str 2:");
				gets(e);
				int g=strcmp(e,d);
				if(g==0)
				{
				printf("\ntwo str are equal");
				}
				else
				{
				printf("\nnot equal");
				}
				printf("\n");
				break;
				}
		case 4:
			{
				printf("enters string");
				gets(r);
				printf("\nreverse  a string using pre defined function\nreversed string is :%s",strrev(r));
				printf("\n");
				break ;
			}
		case 5:
			{
				printf("\nstringlower using pre defined function");

				printf("\nenter a string to lower");
				gets(l);
	
				int i=0;
				while(l[i]!='\0')
				{
					o[i]=tolower(l[i]);
					i++;
				}
				o[i]='\0';
				printf("\nstring after conversion is :%s",o);
				printf("\n");
				break;
			}
		case 6:
			{
				printf("\nstring upper using pre defined function");
				printf("\nenter a string to upper");
				gets(t);
				int j=0;
				while(t[j]!='\0')
				{
					w[j]=toupper(t[j]);
					j++;
				}
				w[j]='\0';
				printf("\nstring after conversion is: %s",w);
				printf("\n");
				break;
			}
		case 7:
			{
				printf("\nconcatenation a string using pre defined function");
			
				printf("\nenter str1");
				gets(v);
				printf("\nenter str2");
				gets(z);
				printf("\n");
				printf("string after concatenation is:%s",strcat(v,z));
				break;
			}
		default :
			{
				n=0;
				break;
				
			}
	}}}
