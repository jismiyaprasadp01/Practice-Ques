#include<stdio.h>
int arm_strong(int n)
{
	int t=n,c=0,r,mul;
	while(t!=0)
	{
		c++;
		t=t/10;
	}
	int sum=0;
	t=n;
	while(t!=0)
	{
		r=t%10;
		mul=1;

		for(int i=0;i<r;i++)
			mul=mul*r;
		sum=sum+mul;
		t=t/10;
	}
	if(sum==n)
		return 1;
	else
		return 0;
}
int main()
{
	int num;
	printf("Enter the number\n");
	scanf("%d",&num);
	if(arm_strong(num))
		printf("Armstrong\n");
	else
		printf("Not Armstrong\n");
}

