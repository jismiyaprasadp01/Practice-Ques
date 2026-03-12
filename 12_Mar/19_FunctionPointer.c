#include<stdio.h>
int add(int a,int b)
{
return a+b;
}
int main()
{
int(*ptr)(int ,int);
ptr=add;
int res=add(2,3);
printf("result is:%d\n",res);
}

