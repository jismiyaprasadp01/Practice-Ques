#include<stdio.h>
int fibunacci(int num)
{
if(num==0)
return 0;
if(num==1)
return 1;
return fibunacci(num-1)+fibunacci(num-2);
}
int main()
{
int num;
printf("Enter the number\n");
scanf("%d",&num);
printf("%d",fibunacci(num));
}
