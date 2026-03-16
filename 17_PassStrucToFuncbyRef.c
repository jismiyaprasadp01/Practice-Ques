#include<stdio.h>
#include<stdlib.h>
typedef struct data
{
	char name[20];
}data;

void PrintName(data *s) 
{
	printf("Name is %s\n",s->name);
}

int main()
{
	data S={"ABCD"};
	PrintName(&S);
}
