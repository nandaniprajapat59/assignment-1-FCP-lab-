#include<stdio.h>
//66) FUNCTION TO CALCULATE (NCR)
int factorial(int a)
{
	int i,fact=1;
	for(i=1;i<=a;i++)
	{
		fact=fact*i;
	}
	return fact;
}
int ncr(int n,int r)
{
	return factorial(n)/(factorial(n-r)*factorial(r));
}
int main()
{
	int n,r;
	printf("enter n and r");
	scanf("%d %d",&n,&r);
	printf("ncr is %d",ncr(n,r));
}
