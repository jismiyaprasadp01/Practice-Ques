#include<stdio.h>
int powerRecursion(int n,int p)
{
if(p==0)
return 1;
return n*powerRecursion(n,p-1);
}

int main()
{
int n,p;
printf("Enter the number and power \n");
scanf("%d %d",&n,&p);
printf("%d ^ %d is %d\n",n,p,powerRecursion(n,p));
}
