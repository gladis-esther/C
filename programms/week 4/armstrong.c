#include<stdio.h>
int main()
{
	int n,r,t,s=0;
	printf("enter n value: ");
	scanf("%d",&n);
	t=n;
	while(t>0){
		r=t%10;
		s=s+r*r*r;
		t=t/10;
	}
	if(s==n)
	printf("%d is an ARMSTRONG NUMBER\n",n);
	else
	printf("%d is not an ARMSTRONG NUMBER\N\n",n);
	return 0;
}
