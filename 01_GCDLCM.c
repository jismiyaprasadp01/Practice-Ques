#include<stdio.h>

int GCD(int a,int b)
{
	if(b==0)
		return a;
	else
		return GCD(b,a%b);
}

int main()
{
	int a,b;
	printf("Enter the two numbers\n");
	scanf("%d %d",&a,&b);
	int gcd=GCD(a,b);
	int lcm=(a*b)/gcd;
	printf("GCD of %d and %d is %d\n",a,b,gcd);
	printf("LCM of %d and %d is %d\n",a,b,lcm);
}
