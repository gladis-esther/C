#include<stdio.h>
int main()
{
	int i=8,j;
	j=(i++)+(++i);
	printf("i=%d,j=%d",i,j);
	return 0;
}
