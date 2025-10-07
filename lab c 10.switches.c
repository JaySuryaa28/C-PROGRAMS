#include<stdio.h>
#include<string.h>
int main()
{
	char a[100],b[100],u[100],c[100],d[100],e[100],m[100],n[100],y[100],z[100];
	int i,j,k,flag=0;
	int s,q=1;
	
	while(q==1){
	printf("\n");
	printf("1-length of string\n2-copy a string\n3-compare two strings\n4-reverse the string\n5-string lower\n6-string upper\n7-cancatenation of two string and any no to exit..");
	scanf("%d",&s);
	gets(a);
	switch(s)
	{
		case 1:
			{
				printf("\nstring lenfth without using in build function");
				printf("\nenter a string :");
				gets(a);
				for(i=0;a[i]!='\0';i++);
				printf("length of string is :%d",i);
				printf("\n");
				break;
			}
		case 2:
			{
				gets(u);
				printf("\n copy a string without using in build function");
				for(j=0;u[j]!='\0';j++)
				{
					b[j]=u[j];
				}
				b[j]='\0';
				printf("\ncopied string  is : %s",b);
				printf("\n");
				break;
			}
		case 3:
			{
				printf("\n compare  a two string without using in build function");
				printf("\nenter the string 1:");
				gets(c);
				printf("\n%s",c);
				printf("\nenter the string 2:");
				gets(d);
				printf("\n%s",d);
	
				while((c[k]!='\0')&&(d[k]!='\0'))
				{
					if ((c[k]!=d[k]))
					{
						flag=1;
						break;
					}
					else
					{
						k+=1;
					}
				}
				if((flag==0)&&(c[k]=='\0')&&(d[k]=='\0'))
				{
					printf("\nboth strings are equal");
				}
				else
				{
					printf("\n both strings are not equal");
				}
				printf("\n");
				break ;
			}
		case 4:
			{
				printf("\nreverse a string without using in build function");
				printf("\nenter a string to reverse");
				gets(e);
				printf("reversed string is  :");
				for(i=0;e[i]!='\0';i++);
				for(j=i-1;j>=0;j--)
				{
					printf("%c",e[j]);
				}
				printf("\n");
				break;
			}
		case 5:
			{
				printf("\nconvert a string to lower without using in build function");
				printf("\n emter a string :");
				gets(m);
				for(i=0;m[i]!='\0';i++)
				{
					m[i]=m[i]+32;
				}
				printf("\n after conversion%s",m);
				printf("\n");
				break;
			}
		case 6:
			{
				printf("\nconvert a string to upper without using in build function");
				printf("\n emter a string :");
				gets(n);
				for(i=0;n[i]!='\0';i++)
				{
					n[i]=n[i]-32;
				}
				printf("\n after conversion%s",n);
				printf("\n");
				break;
			}
		case 7:
			{
				printf("\nstring cancatenation without using in build function");
				printf("\nenter string 1:");
				gets(y);
				printf("enter string 2:");
				gets(z);
				for(i=0;y[i]!='\0';i++);
				for(j=0;z[j]!='\0';j++)
				{
					y[i]=z[j];
					i=i+1;
		
				}
				y[i]='\0';
				printf("\n concatenated string is :%s",y);
				break;
	
			}
		default:
			{
				q=0;
				break;
			}
	}
}}
