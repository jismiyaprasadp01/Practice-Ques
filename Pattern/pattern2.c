#include<stdio.h>
int main()
{
int i,j,n;
for(i=1;i<=5;i++)
{
if(i<3)
{
for(j=1;j<=5;j++)
{
n=i+j-1;
if(n>5)
n=n-5;
printf("%d",n);
}
}
else
{
for(j=3;j<=5;j++)
printf("%d",j);
}
printf("\n");
}

}
