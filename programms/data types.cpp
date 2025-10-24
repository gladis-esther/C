#include<stdio.h>
int main()
{
	 int a=7;
	short int b=8;
	long int c=9;
	char ch=97;
	printf("memory of \na=%d,\nb=%d,\nc=%d",sizeof (a),sizeof (b),sizeof (c));
    printf("ch=%d",sizeof (ch)\n);
    return 0;
}
