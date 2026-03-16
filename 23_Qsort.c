#include<stdio.h>
int ascending(const void *a, const void *b) 
{
return (*(int *)a-*(int *)b);
}

int main()
{
int a[5]={2,4,3,5,1};
qsort(a,5,sizeof(int),ascending);
for(int i=0;i<5;i++)
printf("%d ",a[i]);
printf("\n");
}
