#include<stdio.h>
int main()
{
	int a,b,c,d,result;
	printf("enter a,b,c,d values: ");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	result=a/b*c-b+a*d/3;
	printf("result is %d",result);
	return 0;
}
