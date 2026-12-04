#include<stdio.h>
//63) WRITE A FUNCTION FOR INTERCHANGE THE VALUE OF TWO VARIALBLE X AND Y
void interchange(int a,int b)
{
	printf("before interchanging\n");
	printf("a=%d and b=%d",a,b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("\nafter interchanging\n");
	printf("a=%d and b=%d",a,b);
	return 0;
}
int main()
{
	int a,b;
	printf("enter a and b");
	scanf("%d %d",&a,&b);
	interchange(a,b);
}
