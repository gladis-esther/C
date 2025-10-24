#include<stdio.h>
int main()
{
	int x,n,s=0;
	printf("enter n value: ");
	scanf("%d",&n);
	x=1;
	while(x<=n/2)
	{
		if(n%x==0)
		    s=s+x;	
			x++;	    
			}
			if(s==n)
			   printf("%d is a perfect number",n);
			else
		     	printf("%d is not a perfect number",n);
		return 0;
}
