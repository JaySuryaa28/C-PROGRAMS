#include<stdio.h>
int selectionsort(int array[],int n);
int main()
{
	int array[100],n,i;
	printf("enter the value for n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&array[i]);
	}
	
	selectionsort(array,n);
	
	

}
int selectionsort(int array[],int n)
{
	int i,j,k,temp;
	int min;
	int *ar=array;
	for(j=0;j<n;j++)
	{
		min=j;
		for(k=j+1;k<n;k++)
		{
			
			if(*(ar+min)>*(ar+k))
			{
				min=k;
			}
			temp=*(ar+min);
			*(ar+min)=*(ar+j);
			*(ar+j)=temp;
		}
	}
	for(i=0;i<n;i++)
	{
		printf("%d",*(ar+i));
	}

	
	
}
