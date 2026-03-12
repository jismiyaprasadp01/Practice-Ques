#include<stdio.h>
#include<limits.h>
int largestelement(int *a,int n)
{
	int max=a[0];
	for(int i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	return max;
}

int main()
{
	int a[10],n;
	printf("Enter the num of array ele\n");
	scanf("%d",&n);
	printf("Enter the %d aeray ele\n",n);
	for (int i=0;i<n;i++)
		scanf("%d",&a[i]);
	int lar=largestelement(a,n);
	printf("%d",lar);
}
