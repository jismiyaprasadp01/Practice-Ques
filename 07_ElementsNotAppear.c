#include<stdio.h>
#include<stdlib.h>
int *missingElement(int *a,int n)
{
	int freq[n+1];
	for(int i=0;i<=n;i++)
		freq[i]=0;
	int *ret=malloc((n+1)*sizeof(int));
	for(int i=0;i<n;i++)
		freq[a[i]]++;
	int j=1;
	for(int i=1;i<n+1;i++)
		if(freq[i]==0)
			ret[j++]=i;
	ret[0]=j;
	return ret;
}

int main()
{
	int a[10],n;
	printf("Enter the number of ele\n");
	scanf("%d",&n);
	printf("Enter the %d aray ele\n",n);
	for(int i=0;i<n;i++)
		scanf("%d",&a[i]);
	int *res=missingElement(a,n);
	int newsize=res[0];
	for(int i=1;i<newsize;i++)
		printf("%d ",res[i]);
	printf("\n");
}
