#include<stdio.h>
int main()
{
	int a[10],n;
	printf("Enter teh number of ele\n");
	scanf("%d",&n);
	printf("Enter th ele");
	int *arr[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		arr[i]=&a[i];
	}
	int sum=0;
	for(int i=0;i<n;i++)
		sum=sum+*(arr[i]);
	int avg=sum/n;
	printf("Average is %s\n",avg);
}
