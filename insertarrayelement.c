#include<stdio.h>
int main()
{
	int i,p,num;
	int a[50]={10,20,30,40,50,60,70,80,90,100};
	printf("Enter");
	scanf("%d",&p);
	printf("Enter");
	scanf("%d",&num);
	for(i=9;i>=p;i--)
	{
		a[i+1]=a[i];
	}
	a[p]=num;
	for(i=0;i<11;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
