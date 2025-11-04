#include<stdio.h>
main()
{
	float u,a,t,d;
	printf("enter the value of u,a,t:");
	scanf("%f%f%f",&u,&a,&t);
	d=(u*t)+(a*t*t)/2;
	printf("distance=%.2f",d);
}
