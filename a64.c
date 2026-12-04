#include <stdio.h>
//64) WRITE A FUNCTION THAT WILL GENERATE AND PRINT THE FIRST N FIBONACCI NUMBERS

int fibonacci(int N)
{
	int a=0,b=1,c,i;

	for(i=0;i<N;i++)
	{
		printf("%d\t",a);
		c=a+b;
		b=a;
		a++;
	}
}
int main()
{
	int N;
	printf("enter N:");
	scanf("%d",&N);
	fibonacci(N);
}
