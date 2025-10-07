#include<stdio.h>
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
	
   bk a= {"c prog","dennis ritche",465,560.50};
   bk *b=&a;
   printf("size of ptr :%d",sizeof(b));
	printf("\n%s\n%s\n%d\n%f",a.Bname,a.aname,a.npage,a.bprice);
	printf("\nusing pointer");
	printf("\n%s\n%s\n%d\n%f",b->Bname,b->aname,b->npage,b->bprice);
	printf("%d\n",sizeof(struct book));
	printf("%d\n",sizeof(a));
}
