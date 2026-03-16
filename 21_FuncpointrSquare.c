#include<stdio.h>
int square(int a)
{
return a*a;
}
int main()
{
int a;
printf("Enter the number\n");
scanf("%d",&a);
int(*fp)(int);
fp=square;
int r=fp(a);
printf("Square of the number is %d\n",r);
}
