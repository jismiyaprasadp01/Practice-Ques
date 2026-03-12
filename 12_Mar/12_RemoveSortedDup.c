#include<stdio.h>
void remove_adj_dup(int *a,int n)
{
	int count=1;
	for(int i=0;i<n;i++)
	{
		if(a[i]==a[i+1])
		{
			count++;
		}
		else
		{
			printf("%d",a[i]);
			count=1;
		}
	}
}
int main()
{
	int n,a[10];
	printf("Enter the num of array ele\n");
	scanf("%d",&n);
	printf("Enter the array elements\n");
	for (int i=0;i<n;i++)
		scanf("%d",&a[i]);
	remove_adj_dup(a,n);
}
