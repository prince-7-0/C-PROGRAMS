#include<stdio.h>
main()
{
	float r,ac,a,as,l,b,ar,ba,h,at;
	printf("enter radius of circle:");
	scanf("%f",&r);
	ac=3.14*r*r;
	printf("enter side of the square:");
	scanf("%f",&a);
	as=a*a;
	printf("enter length,breadth value:");
	scanf("%f%f",&l,&b);
	ar=l*b;
	printf("enter base,height value:");
	scanf("%f%f",&ba,&h);
	at=(ba*h)/2;
	printf("area of circle:%.2f\n",ac);
	printf("area of square:%.2f\n",as);
	printf("area of rectangle:%.2f\n",ar);
	printf("area of triangle:%.2f",at);
	return 0;
}
