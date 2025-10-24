#include<Stdio.h>
int main()
{
	int i,n,flag,range;
	printf("enter range value: ");
	scanf("%d",&range);
	for(n=2;n<=range;n++){
		flag=0;
		for(i=2;i<=n/2;i++){
			if(n%i==0){
				flag=1;
				break;
			}
		}
		if(flag==0)
		printf("%d ",n);
	}
	return 0;
}

