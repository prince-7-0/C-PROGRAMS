#include<stdio.h>
main()
{
	float c,f;
	printf("enter fahrenheit:");
	scanf("%f",&f);
	c=(f-32)/1.8;
	printf("Temperature in celsius:%.2f",c);
}
