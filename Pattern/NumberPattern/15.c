#include<stdio.h>
int main()
{
int i,j;
for(i=1;i<=5;i++)
{
int num=2*i-1;
for(j=i;j<=num;j++)
printf("%d",j);
printf("\n");
}
}

