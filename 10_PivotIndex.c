#include<stdio.h>
int pivotindex(int *a,int n)
{
        int left=0;
        int sum=0;
        for(int i=0;i<n;i++)
                sum=sum+a[i];

        for(int i=0;i<n;i++)
        {    
                sum=sum-a[i];
                if(sum==left)
                        return i;
                left=left+a[i];
        }   
}

int main()
{
        int a[10],n;
        printf("Enter tne No of ele\n");
        scanf("%d",&n);
        printf("Enetr the %d ele",n);
        for(int i=0;i<n;i++)
                scanf("%d",&a[i]);
        int index=pivotindex(a,n);
        printf("Pivot index is %d\n",index);

}
