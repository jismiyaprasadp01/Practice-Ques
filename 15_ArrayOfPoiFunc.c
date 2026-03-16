#include<stdio.h>
int add(int a,int b)
{
	return a+b;
}
int sub(int a,int b)
{
	return a-b;
}
int main()
{
	int a=10;
	int b=5;
	int (*fp[2])(int,int)={add,sub};
	printf("sum is =%d\n",fp[0](a,b));
	printf("sub is =%d\n",fp[1](a,b));
}


