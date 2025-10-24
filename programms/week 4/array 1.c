#include<stdio.h>
int main()
{
	int a[25],i,n;
	printf("enter size of an array: ");
	scanf("%d",&n);
	printf("enter %d elements: ",n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
}
	printf("even numbers: ");
	for(i=0;i<n;i++){
		if(a[i]%2==0){
			printf("%d\n ",a[i]);
	}
}
	printf("odd numbers: ");
	for(i=0;i<n;i++){
		if(a[i]%2!=0){
			printf("%d\n",a[i]);
		}
	}
	return 0;
}
