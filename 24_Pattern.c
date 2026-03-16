#include<stdio.h>
int main()
{
	int i,j,n=5,num=1;
	for(i=1;i<=n;i++)
	{
		if(i%2==0)
		{
			int temp=num+i-1;
			for(j=1;j<=i;j++)
			{
				printf("%d ",temp);
				temp--;
			}
		}
		else
		{
			int temp=num;
			for(j=1;j<=i;j++)
			{
				printf("%d ",temp);
				temp++;
			}
		}
		num=num+i;
		printf("\n");
	}
}

