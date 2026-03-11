#include<stdio.h>
int main()
{
	int i,j,num;
	for(i=1;i<=5;i++)
	{
		if(i%2==0)
			num=2;
		else
			num=1;
		for(j=1;j<=i;j++,num=num+2)
			printf("%d",num);
		printf("\n");
	}
}
