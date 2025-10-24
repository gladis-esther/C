#include<stdio.h>
int main()
{
	int a,b;
	char n;
	printf("enter two vakues: ");
	scanf("%d %d",&a,&b);
	fflush(stdin);
	printf("enter arithmetic operator: ");
	scanf("%c",&n);
	switch(n)
	{
		case'+':printf("ADD is %d\n",a+b);
		break;
		case'-':printf("SUB is %d\n",a-b);
		break;
		case'*':printf("MUL is %d\n",a*b);
		break;
		case'/':printf("DIV is %d\n",a/b);
		break;
		case'%':printf("MOD us %d\n",a%b);
		break;
		default:
		printf("invalid operation\n");    	
		}
		printf("tq!");
		return 0;
}
