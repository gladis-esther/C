#include<stdio.h>
int main()
{
	float x,y,percentage;
	printf("enter x,y values: ");
	scanf("%f%f",&x,&y);
	printf("x=%f,y=%f",x,y);
	percentage=(x/y)*100;
	printf("\n percentage of x and y is %f",percentage);
	return 0;
}
