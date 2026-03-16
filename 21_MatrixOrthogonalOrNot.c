#include<stdio.h>
int main()
{
	int i,j,k,r,c,flag=1;
	int a[20][20];
	int t[20][20];
	int mul[20][20];
	printf("Enter teh ros and coloumns\n");
	scanf("%d %d",&r,&c);
	printf("enetr the array\n");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			scanf("%d",&a[i][j]);
	printf("Print the array\n");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			printf("%d ",a[i][j]);
	printf("Print the array\n");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			t[j][i]=a[i][j];
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
		{
			mul[i][j]=0;
			for(k=0;k<c;k++)
				mul[i][j]+=t[i][k] *a[k][j];
		}

	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
		{
			if(i==j && mul[i][j]!=1)
				flag=0;
			if(i!=j && mul[i][j]!=0)
				flag=0;
		}
	if(flag)
		printf("Matrix is Orthogonal\n");
	else
		printf("Matrix is Not Orthogonal\n");
}

