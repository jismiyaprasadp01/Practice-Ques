#include<stdio.h>
int main()
{
unsigned short i=0x1234;
unsigned int short res=(i>>8)|(i<<8);
printf("after swap :%x\n",res);
}
