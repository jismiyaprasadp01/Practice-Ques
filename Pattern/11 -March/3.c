#include<stdio.h>
int main()
{
	int i,j,n=4,num=1;

	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n-i;j++)
			printf(" ");

		printf("%d",num);

		if(i>1)
		{
			for(j=1;j<=2*i-3;j++)
				printf(" ");
			printf("%d",num);
		}

		printf("\n");
		num=num+2;
	}
	num=2;
	for(i=n-1;i>=1;i--)
	{
		for(j=1;j<=n-i;j++)
			printf(" ");

		printf("%d",num);

		if(i>1)
		{
			for(j=1;j<=2*i-3;j++)
				printf(" ");
			printf("%d",num);
		}

		printf("\n");
		num=num+2;
	}
}
