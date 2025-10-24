#include<stdio.h>
int main()
{
	int a,b,c,d,m;
	printf("enter a,b,c,d values: ");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	m=a/b*c-b+a*d/3;
	printf("value of m is %d",m);
	return 0;
}
