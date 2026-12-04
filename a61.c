#include<stdio.h>

//61) WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS PALINDROME OR NOT.

int palindrome(int n)
{
	int rem,reverse=0,original=n;
	while(n>0)
	{
	rem=n%10;
    reverse=reverse*10+rem;
    n=n/10;
	}
	if(original==reverse)
	{
		printf("entered number is palindrome");
	}
	else
	{
		printf("entered number is not palindrome");
	}
}
int main()
{
	int n;
	printf("enter a number");
	scanf("%d",&n);
	palindrome(n);

}
