#include<stdio.h>

typedef struct data
{
int n;
}data;

int main()
{
data a={1};
data b={2};
data c={3};

data *A[3];
A[0]=&a;
A[1]=&b;
A[2]=&c;
for(int i=0;i<3;i++)
printf("%d ",A[i]->n);
}
