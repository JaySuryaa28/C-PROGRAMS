#include<stdio.h>
int binarysearch(int s,int e,int ar[],int se)
{
	int r=s+e;
	int mid=r/2;
	if(s>e){
	
		return -1;
}
	if(se==ar[mid])
	{
		return mid;
	}
	else if(se>ar[mid])
	{
		return binarysearch(mid+1,e,ar,se);
		
	}
	else if(se<ar[mid])
	{
		return binarysearch(s,mid-1,ar,se);
	}
	
	
}
int main()
{
	int ar[100],i,n,se,j,c;
	printf("enter the value for n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter the element for %d th index",i);
		scanf("%d",&ar[i]);
		
	}
	printf("enter the element to search");
	scanf("%d",&se);
	for(i=0;i<n;i+=1)
	{
		for(j=0;j<n-i-1;j+=1)
		{
			if(ar[j]>ar[j+1])
			{
				int va;
				va=ar[j];
				ar[j]=ar[j+1];
				ar[j+1]=va;
			}
		}
	}
	c=binarysearch(0,n-1,ar,se);
	if(c!=-1){
	
	printf("search element is found in index %d",c);
	
	}
	else{
		printf("search element is not found");
	}
}
