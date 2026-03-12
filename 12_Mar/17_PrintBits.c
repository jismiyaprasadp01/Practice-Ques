#include<stdio.h>
int main()
{
	int num,i,j,x;
	printf("Enter the number\n");
	scanf("%d",&num);
	printf("Enetr from which posution to which position it has to be printed\n");
	scanf("%d %d",&i,&j);
	for(x=i;x<=j;x++)
		printf("%d",(num>>x)&1);
	printf("\n");
}

