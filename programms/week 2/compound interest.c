#include<stdio.h>
int main()
{
	int p,t,r;
	float A,ci;
	printf("enter p value: ");
	scanf("%d",&p);
	printf("enter t value: ");
	scanf("%d",t);
	printf("enter r value: ");
	scanf("%d",r);
	A=p*pow((1+r*0.01),t);
	ci=A-p;
	printf("\nci is %.2f",ci);
	return 0;
}
