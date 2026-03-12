#include<stdio.h>
#include<stdlib.h>
int main()
{
int ele,sum=0,i;
printf("Enter the no of elements\n");
scanf("%d",&ele);
int *p=(int *)malloc(ele *sizeof(int));
for(int i=0;i<ele;i++)
        scanf("%d",p+i);
for(int i=0;i<ele;i++)
sum=sum+*(p+i);
printf("%d",sum);
}


