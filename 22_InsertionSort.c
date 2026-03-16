#include<stdio.h>
void insertion_sort(int *a,int n)
{
for(int i=1;i<n;i++)
{
int j=i-1;
int key=a[i];
while(j>=0 && a[j]>key)
{
a[j+1]=a[j];
j--;
}
a[j+1]=key;
}
}

int main()
{
int a[10]={5,3,6,2,4,1};
int n=6;
insertion_sort(a,n);
for(int i=0;i<n;i++)
printf("%d ",a[i]);
printf("\n");

}
