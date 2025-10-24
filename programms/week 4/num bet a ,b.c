#include<stdio.h>
int main()
{
	int a=10,b=99,i;
	printf("enter a value: ");
	scanf("%d",&a);
	if(a>=10&&b<=99){
		i=a++,b++;
		printf("%d",i);
	}
	return 0;
}
