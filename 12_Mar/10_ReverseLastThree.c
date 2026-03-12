#include<stdio.h>

int revLastThree(int num)
{
	int t=num%1000,rev=0;;
	num=num/1000;
	while(t)
	{
		rev=(rev*10)+t%10;
		t=t/10;
	}
	return (num*1000+rev);
}

int main()
{
	int n;
	printf("Enter teh number\n");
	scanf("%d",&n);
	printf("After : %d\n",revLastThree(n));
}
