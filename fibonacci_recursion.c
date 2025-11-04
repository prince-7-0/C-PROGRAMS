#include<stdio.h>
int fibonacci(int);
int main()
{
	int i,n;
	scanf("%d",&n);
	for( i=0;i<n;i++)
	{
	printf("%d\n",fibonacci(i));
	}
}
int fibonacci(int i)
{
	if(i<=1)
	{
		return i;
	}
	else
	{
		return fibonacci(i-1) + fibonacci(i-2);
	}
}

