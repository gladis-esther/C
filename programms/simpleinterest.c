#include<stdio.h>
int main()
{
	int p,t,r,si;
	printf("enter p,t,r values: ");
	scanf("%d,%d,%d",&p,&t,&r);
	printf("p=%d,t=%d,r=%d",p,t,r);
	si=(p*t*r/100);
	printf("\n simple interest of p,t,r is %d",si);
	return 0;
}
