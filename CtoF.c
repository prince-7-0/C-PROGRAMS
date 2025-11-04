#include<stdio.h>
main()
{
	float c,f;
	printf("enter celsius:");
	scanf("%f",&c);
	f=(c*1.8)+32;
	printf("Temperature in fahrenheit:%.2f",f);
}
