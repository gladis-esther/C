#include<stdio.h>
int main()
{
	int customerid;
	char name[50];
	float unitsconsumed,totalbill;
	float rateperunit;
	printf("enter customer id: ");
	scanf("%d",&customerid);
	printf("enter customer name: ");
	scanf("%s",&name);
	printf("enter units consumed: ");
	scanf("%f",&unitsconsumed);
	if(unitsconsumed<=100){
		printf("rateperunit=1.5\n");
	}
	else if(unitsconsumed<=300){
		printf("rateperunit=2.5\n");
	}
	else{
		printf("rateperunit=3.5\n");
	}
	totalbill=unitsconsumed*rateperunit;
	printf("total bill:%2f",totalbill);
	return 0;
}
