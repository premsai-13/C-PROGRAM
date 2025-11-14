#include<stdio.h>
int main(){
	int a[10][10],b[10][10],x[10][10],i,j,r,c;
	printf("enter row and column values\n");
	scanf("%d%d",&r,&c);
	printf("enter A matrix elements\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<r;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter B matrix elements\n");
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<r;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}printf("matrix addition is\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<r;j++)
		{
			x[i][j]=a[i][j]+b[i][j];
		}
	}
	
	for(i=0;i<r;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d\t",x[i][j]);
		
			
		}
	}
	return 0;
}
