#include<stdio.h>
void swap(int *a,int *b)
{
*a=*a^*b;
*b=*b^*a;
*a=*a^*b;
}

int main()
{
int a=2,b=3;
swap(&a,&b);
printf("After swap a=%d\n and b is %d\n",a,b);
}
