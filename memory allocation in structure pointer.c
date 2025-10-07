#include<stdio.h>
#include<stdlib.h>
struct book
{
	char Bname[25];
	char aname[25];
	int npage;
	float bprice;
};
typedef struct book bk;
int main()

{
	bk *b;
   b=(bk*)malloc(sizeof(bk));
   scanf("%d",&b->npage);
   scanf("%f",&b->bprice);
   scanf("%s",&b->Bname);
	scanf("%s",&b->aname);
	printf("\n%s\n%s\n%d\n%f",b->Bname,b->aname,b->npage,b->bprice);
   
   
}
