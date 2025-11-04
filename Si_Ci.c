#include<stdio.h>
#include<math.h>
main()
{
	float ci,si,p,t,r;
	printf("enter value of p,t,r:");
	scanf("%f%f%f",&p,&t,&r);
	si=(p*t*r)/100;
	ci=p*(pow(1+r/100,t)-1);
	printf("si is:%.2f\n",si);
	printf("ci is:%.2f",ci);
}
