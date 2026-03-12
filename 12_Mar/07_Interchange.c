#include<stdio.h>
#include<limits.h>
void largestSmallInterchange(int *a,int n)
{
	int max=INT_MIN,min=INT_MAX,l,s;
	for(int i=0;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
			l=i;
		}
		if(a[i]<min)
		{
			min=a[i];
			s=i;
		}
	}
	int temp=a[l];
	a[l]=a[s];
	a[s]=temp;
}

int main()
{
	int a[10],n;
	printf("Enter the num of array ele\n");
	scanf("%d",&n);
	printf("Enter the array elements\n");
	for (int i=0;i<n;i++)
		scanf("%d",&a[i]);
	largestSmallInterchange(a,n);
	printf("After\n");
	for(int i=0;i<n;i++)
		printf("%d ",a[i]);
	printf("\n");

}
