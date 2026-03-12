#include<stdio.h>
int reverse(int num,int rev)
{
	if(num==0)
		return rev;
	rev=rev*10+num%10;
	return reverse(num/10,rev);
}
int main()
{
	int num;
	printf("Enter num\n");
	scanf("%d",&num);
	int r=reverse(num,0);
	printf("%d",r);
}
