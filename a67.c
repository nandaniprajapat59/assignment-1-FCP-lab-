#include <stdio.h>
//67) WRITE A FUNCTION TO READ AN ARRAY AND FOUND OUT MAXIMUM.

int maximum(int a[],int n)
{
	int i,max;
	max=a[0];
	for(i=0;i<n;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}
	}
	printf("\nmaximum=%d",max);
}

int main()
{
	int a[100],n,i;
	printf("number of array element are:");
	scanf("%d",&n);
	printf("enter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("array elements are:");
	for(i=0;i<n;i++)
	{
		printf("a[%d]=%d\t",i,a[i]);
	}
	maximum(a,n);
}
