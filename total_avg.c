#include<stdio.h>
main()
{
	int m,e,h,c,p,total;
	float avg;
	printf("enter subject marks:\n");
	scanf("%d%d%d%d%d",&m,&e,&h,&c,&p);
	total=m+e+h+c+p;
	printf("the total is %d\n",total);
	avg=total/5;
	printf("the average is %.2f",avg);
}
