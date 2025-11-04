#include<stdio.h>
int fibonacci(int);
int main()
{
	int i,n;
	scanf("%d",&n);
	for( i=0;i<n;i++)
	{
		if(i<=1)
		{
			printf("%d",i);
		}
		else
		{
			printf("%d" ,fibonacci(i-1) + fibonacci(i-2));
		}
	}
	return 1;
}
