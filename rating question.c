#include<stdio.h>
int main()
{
	int rating;
	scanf("%d",&rating);
	if(rating<2)
	{
		printf("nit recommended");
		
	}
	else if(rating<=4 && rating>=2)
	{
		printf("recommended");
		
	}
	else{
		printf("hoghly recommended");
	}
	return 0;
}
