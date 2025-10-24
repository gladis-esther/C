#include<stdio.h>
int main(){
  int n,i,j,x;
  printf("enter n values: ");
  scanf("%d",&n);
     for(i=n;i>=i;i--){
	 for(j=i;j>=1;j--){
	 	printf("%5d",j);
	for(j=1;j<=n-i;j++)
	   printf("......");
	   for(j=1;j<=i;j++)
	   printf("%5d",j);
	   printf("\n");
	   }
}
}
