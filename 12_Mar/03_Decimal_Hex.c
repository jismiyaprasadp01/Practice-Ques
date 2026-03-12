#include<stdio.h>
void dec_To_hex(int decimal)
{
	char hex[32];
	int index=0;
	if(decimal==0)
	{
		printf("0");
		return;
	}
	while(decimal>0)
	{
		int remainder=decimal%16;
		if(remainder<10)
			hex[index++]=remainder+'0';
		else
			hex[index++]=(remainder-10)+'A';
		decimal/=16;
	}
	for(int i=index-1;i>=0;i--)
		printf("%c",hex[i]);
}
int main()
{
	int num;
	printf("Enter the decimal number\n");
	scanf("%d",&num);
	dec_To_hex(num);
}
