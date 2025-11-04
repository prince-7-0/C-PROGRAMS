#include<stdio.h>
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
			printf("%d" ,(i-1) + (i-2));
		}
	}
	return 0;
}
