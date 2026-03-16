#include<stdio.h>
void reorderArray(int *a,int n)
{
	int j=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]!=0)
			a[j++]=a[i];
	}
	while(j<n)
		a[j++]=0;
}

int main()
{
	int a[10],n;
	printf("Number of array ele");
	scanf("%d",&n);
	printf("Enter the %d Array ele\n",n);
	for(int i=0;i<n;i++)
		scanf("%d",&a[i]);
	reorderArray(a,n);
	printf("After reorder array is \n");
	for(int i=0;i<n;i++)
		printf("%d ",a[i]);
	printf("\n");
}
