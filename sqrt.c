#include<stdio.h>
#include<math.h>
main()
{
	float n;
	printf("enter a number:");
	scanf("%f",&n);
	n=sqrt(n);
	printf("square root of given number:%.2f",n);
	return 0;
}
