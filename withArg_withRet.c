int sum(a,b)
{
	int sum;
	sum=a+b;
	return (sum);
}
#include<stdio.h>
int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	int s=sum(a,b);
	printf("%d",s);
}
