#include<stdio.h>
int main()
{
int i,j;
for(i=1;i<=5;i++)
{
int c=1;
for(j=1;j<=i;j++)
{
printf("%d",c);
c=c*(i-j)/j;
}
printf("\n");
}
}


